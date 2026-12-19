// C++ code
//
int ledState = 0;
int redLed = 10;
int buttonPin = 12;
int buttonOld = 1;
int buttonNew;
int d1 = 100;

void setup()
{
 Serial.begin(115200);
  pinMode(redLed, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop(){
  buttonNew = digitalRead(buttonPin);
  Serial.println(buttonNew);
  if(buttonOld == 0 && buttonNew == 1) {
    if (ledState == 0){
    digitalWrite(redLed, HIGH);
    ledState = 1;
    }
    else{ 
    digitalWrite(redLed, LOW);
    ledState = 0;
  
  }
    
    
   
    
    

    }
buttonOld = buttonNew;  

delay(d1);
  
  
 
  

  
  
}
