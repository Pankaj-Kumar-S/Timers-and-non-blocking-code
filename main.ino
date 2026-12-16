const int led1Pin = 13; 
const int led2Pin = 12; 
unsigned long previousMillis1 = 0;
unsigned long previousMillis2 = 0;

const long interval1 = 300; 
const long interval2 = 1000;

int led1State = LOW;
int led2State = LOW;

void setup() {
  pinMode(led1Pin, OUTPUT);
  pinMode(led2Pin, OUTPUT);
  Serial.begin(9600);
  Serial.println("Non-Blocking Timer System Started...");
}

void loop() {
  
  unsigned long currentMillis = millis();

  
  if (currentMillis - previousMillis1 >= interval1) {
    previousMillis1 = currentMillis;
    led1State = (led1State == LOW) ? HIGH : LOW;
    digitalWrite(led1Pin, led1State);
  }

  
  if (currentMillis - previousMillis2 >= interval2) {
    previousMillis2 = currentMillis; // समय रीसेट करें
    led2State = (led2State == LOW) ? HIGH : LOW;
    digitalWrite(led2Pin, led2State);
    
    Serial.print("1 Second Tick - LED 2 State: ");
    Serial.println(led2State);
  }
}
