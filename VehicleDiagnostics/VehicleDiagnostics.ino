// Sivasahoo | Arduino Uno bench diagnostics
#include <OneWire.h>
#include <DallasTemperature.h>
#include <math.h>
OneWire bus(2);
DallasTemperature sensors(&bus);
const byte LED=8;
const float WARN=70, CRIT=80, HYST=3;
enum State {NORMAL, WARNING, CRITICAL, SENSOR_FAULT};
State thermal=NORMAL, previous=SENSOR_FAULT;
unsigned long samples=0, faults=0;
const char* names[]={"NORMAL","WARNING","CRITICAL","SENSOR_FAULT"};
void setup(){
 Serial.begin(9600);
 pinMode(LED,OUTPUT);digitalWrite(LED,HIGH);
 sensors.begin();sensors.setResolution(12);
 Serial.println(F("uptime_ms,temperature_C,status,samples,fault_events"));
}
void loop(){
 sensors.requestTemperatures();
 float t=sensors.getTempCByIndex(0);
 bool valid=isfinite(t)&&t!=DEVICE_DISCONNECTED_C&&t>=-55&&t<=125;
 State state=SENSOR_FAULT;
 if(valid){
   if(t>=CRIT || (thermal==CRITICAL && t>=CRIT-HYST))thermal=CRITICAL;
   else if(t>=WARN || (thermal!=NORMAL && t>=WARN-HYST))thermal=WARNING;
   else thermal=NORMAL;
   state=thermal;
 }
 if(state!=previous && state>=CRITICAL)faults++;
 previous=state;samples++;
 digitalWrite(LED,state!=NORMAL?HIGH:LOW);
 Serial.print(millis());Serial.print(',');
 if(valid)Serial.print(t,2);else Serial.print(F("NA"));
 Serial.print(',');Serial.print(names[state]);Serial.print(',');
 Serial.print(samples);Serial.print(',');Serial.println(faults);
 delay(1000);
}
