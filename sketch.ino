
const int segmentPins[8] = {2, 3, 4, 5, 6, 7, 8};
const int commonCathodePin = 9;


const byte numbers[11] = {
  B11111100, 
  B01100000, 
  B11011010,
  B11110010, 
  B01100110, 
  B10110110, 
  B10111110, 
  B11100000,
  B11111110, 
  B11110110,
};

void setup() {
  
  for (int i = 0; i < 7; i++) {
    pinMode(segmentPins[i], OUTPUT);
  }

  
  pinMode(commonCathodePin, OUTPUT);
}

void loop() {
  
  for (int i = 0; i < 10; i++) 
  {
    displayNumber(i);
   
    delay(1000);

   
   
  
  }
}

void displayNumber(int num) {
  
  for (int i = 0; i < 8; i++) {
    digitalWrite(segmentPins[i], HIGH);
  }

  
  for (int i = 0; i < 8; i++) {
    if (bitRead(numbers[num], i) == LOW) {
      digitalWrite(segmentPins[7-i], LOW);
    }
  }


 
}
