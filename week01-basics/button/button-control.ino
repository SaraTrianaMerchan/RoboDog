
/*
 * Button Control LED - Week 1
 * Sara's Arduino Journey
 * 
 * Press button to turn LED on/off
 * Components: Arduino Uno, LED, button, 220Ω resistor, 10kΩ resistor
 * 
 * Circuit:
 * - LED: Pin 13 → 220Ω resistor → LED → GND
 * - Button: Pin 2 → Button → GND
 *          Pin 2 → 10kΩ resistor → 5V (pull-up)
 */

const int LED_PIN = 13;
const int BUTTON_PIN = 2;

int buttonState = 0;  // Variable to store button state

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);  // INPUT_PULLUP activates internal pull-up resistor
  
  Serial.begin(9600);  // Start serial communication for debugging
  Serial.println("Button Control Ready!");
}

void loop() {
  // Read button state (LOW when pressed because of pull-up)
  buttonState = digitalRead(BUTTON_PIN);
  
  if (buttonState == LOW) {
    digitalWrite(LED_PIN, HIGH);  // Button pressed → LED ON
    Serial.println("Button pressed - LED ON");
  } else {
    digitalWrite(LED_PIN, LOW);   // Button released → LED OFF
    Serial.println("Button released - LED OFF");
  }
  
  delay(100);  // Small delay to avoid bouncing issues
}
