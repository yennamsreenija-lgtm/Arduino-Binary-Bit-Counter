const int redLED = 2;    
const int greenLED = 3;  
const int counterPins[] = {4, 5, 6, 7}; 

void setup() {
  Serial.begin(9600);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  for (int i = 0; i < 4; i++) {
    pinMode(counterPins[i], OUTPUT);
  }
}

void updateCounter(int count) {
  for (int i = 0; i < 4; i++) {
    digitalWrite(counterPins[i], bitRead(count, i));
  }
}

void loop() {
  if (Serial.available() > 0) {
    String input = Serial.readStringUntil('\n');
    input.trim();

    int len = input.length();
    if (len <= 0 || len > 15) return;

    int totalOnes = 0;
    for (int i = 0; i < len; i++) {
      if (input[i] == '1') totalOnes++;
    }
    
    updateCounter(totalOnes);

    for (int i = len - 1; i >= 0; i--) {
      char poppedValue = input[i];

      if (poppedValue == '1') {
        digitalWrite(redLED, HIGH);
        delay(5000);
        digitalWrite(redLED, LOW);
        totalOnes--; 
      } 
      else if (poppedValue == '0') {
        digitalWrite(greenLED, HIGH);
        delay(5000);
        digitalWrite(greenLED, LOW);
      }

      updateCounter(totalOnes);
    }
  }
}
