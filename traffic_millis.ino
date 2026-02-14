#define GREEN 4
#define YELLOW 5
#define RED 6

unsigned long previousMillis = 0;
const unsigned long greenTime = 5000;
const unsigned long yellowTime = 2000;
const unsigned long redTime = 5000;

int state = 0;  // 0 = Green, 1 = Yellow, 2 = Red

void setup() {
  pinMode(GREEN, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(RED, OUTPUT);
}

void loop() {

  unsigned long currentMillis = millis();

  switch (state) {

    case 0:  // GREEN
      digitalWrite(GREEN, HIGH);
      digitalWrite(YELLOW, LOW);
      digitalWrite(RED, LOW);

      if (currentMillis - previousMillis >= greenTime) {
        previousMillis = currentMillis;
        state = 1;
      }
      break;

    case 1:  // YELLOW
      digitalWrite(GREEN, LOW);
      digitalWrite(YELLOW, HIGH);
      digitalWrite(RED, LOW);

      if (currentMillis - previousMillis >= yellowTime) {
        previousMillis = currentMillis;
        state = 2;
      }
      break;

    case 2:  // RED
      digitalWrite(GREEN, LOW);
      digitalWrite(YELLOW, LOW);
      digitalWrite(RED, HIGH);

      if (currentMillis - previousMillis >= redTime) {
        previousMillis = currentMillis;
        state = 0;
      }
      break;
  }
}
