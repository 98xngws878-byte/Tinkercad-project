// C++ code
//
int redLed = 10;
int led = 8;
int read1 = 11;
int read2 = 9; 
int oldVal2;
int newVal2;
int oldVal3;
int newVal3;
int d1 = 50;
int brightness;





void setup()
{
Serial.begin(115200);
pinMode(read1, INPUT);  
pinMode(read2, INPUT);  
pinMode(redLed, OUTPUT);
pinMode(led, OUTPUT);
}


void loop(){
newVal2 = digitalRead(read1);
newVal3 = digitalRead(read2);

Serial.print("button 1 = ");
Serial.println(newVal2);
Serial.print("button 2 = ");
Serial.println(newVal3);

if (newVal2 == LOW ){
  brightness += 25;
 }
  
if (newVal3 == LOW) {
  brightness -= 25;
}
if (brightness >= 255) {
  brightness = 255;
  digitalWrite(led, HIGH);
  
}
if (brightness < 0) {
  brightness = 0;
}
if (brightness < 255) {
  digitalWrite(led, LOW);
}
analogWrite(redLed, brightness);
    


  



delay(d1);
 
  
    
    

    }

  
  
 
  

  
  

