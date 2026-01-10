/*
 * LED Patterns - Week 1, Day 2
 * Sara's Arduino Journey
 * 
 * Multiple LED patterns and sequences
 * Components: Arduino Uno, 4x LEDs, 4x 220Ω resistors
 * 
 * Circuit:
 * - LED 1: Pin 9  → 220Ω → LED → GND
 * - LED 2: Pin 10 → 220Ω → LED → GND
 * - LED 3: Pin 11 → 220Ω → LED → GND
 * - LED 4: Pin 12 → 220Ω → LED → GND
 */

// Define LED pins
const int LED1 = 9;
const int LED2 = 10;
const int LED3 = 11;
const int LED4 = 12;

void setup() {
  // Set all LED pins as outputs
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  
  Serial.begin(9600);
  Serial.println("LED Patterns Ready!");
  Serial.println("Watch the magic! ✨");
}

void loop() {
  Serial.println("\n--- Pattern 1: Sequential ---");
  patternSequential();
  delay(500);
  
  Serial.println("\n--- Pattern 2: Back and Forth ---");
  patternBackAndForth();
  delay(500);
  
  Serial.println("\n--- Pattern 3: Blink All ---");
  patternBlinkAll();
  delay(500);
  
  Serial.println("\n--- Pattern 4: Binary Counter ---");
  patternBinaryCounter();
  delay(500);
  
  Serial.println("\n--- Pattern 5: Knight Rider ---");
  patternKnightRider();
  delay(500);
  
  Serial.println("\n--- Pattern 6: Random Blink ---");
  patternRandom();
  delay(1000);
}

// Pattern 1: Turn LEDs on one by one, then off one by one
void patternSequential() {
  // Turn on one by one
  digitalWrite(LED1, HIGH);
  delay(200);
  digitalWrite(LED2, HIGH);
  delay(200);
  digitalWrite(LED3, HIGH);
  delay(200);
  digitalWrite(LED4, HIGH);
  delay(200);
  
  // Turn off one by one
  digitalWrite(LED1, LOW);
  delay(200);
  digitalWrite(LED2, LOW);
  delay(200);
  digitalWrite(LED3, LOW);
  delay(200);
  digitalWrite(LED4, LOW);
  delay(200);
}

// Pattern 2: LED moves back and forth (ping pong)
void patternBackAndForth() {
  int leds[] = {LED1, LED2, LED3, LED4};
  
  // Forward
  for (int i = 0; i < 4; i++) {
    digitalWrite(leds[i], HIGH);
    delay(150);
    digitalWrite(leds[i], LOW);
  }
  
  // Backward
  for (int i = 3; i >= 0; i--) {
    digitalWrite(leds[i], HIGH);
    delay(150);
    digitalWrite(leds[i], LOW);
  }
}

// Pattern 3: All LEDs blink together
void patternBlinkAll() {
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED1, HIGH);
    digitalWrite(LED2, HIGH);
    digitalWrite(LED3, HIGH);
    digitalWrite(LED4, HIGH);
    delay(200);
    
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(LED3, LOW);
    digitalWrite(LED4, LOW);
    delay(200);
  }
}

// Pattern 4: Binary counter (0000 to 1111)
void patternBinaryCounter() {
  // Count from 0 to 15 in binary
  for (int num = 0; num < 16; num++) {
    // Extract each bit and set LED accordingly
    digitalWrite(LED1, (num & 0b0001) ? HIGH : LOW);  // Bit 0
    digitalWrite(LED2, (num & 0b0010) ? HIGH : LOW);  // Bit 1
    digitalWrite(LED3, (num & 0b0100) ? HIGH : LOW);  // Bit 2
    digitalWrite(LED4, (num & 0b1000) ? HIGH : LOW);  // Bit 3
    
    Serial.print("Binary: ");
    Serial.println(num, BIN);
    
    delay(300);
  }
  
  // Turn all off
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);
  digitalWrite(LED3, LOW);
  digitalWrite(LED4, LOW);
}

// Pattern 5: Knight Rider effect (KITT car)
void patternKnightRider() {
  int leds[] = {LED1, LED2, LED3, LED4};
  
  // Forward sweep
  for (int i = 0; i < 4; i++) {
    digitalWrite(leds[i], HIGH);
    delay(100);
    digitalWrite(leds[i], LOW);
  }
  
  // Backward sweep
  for (int i = 3; i >= 0; i--) {
    digitalWrite(leds[i], HIGH);
    delay(100);
    digitalWrite(leds[i], LOW);
  }
}

// Pattern 6: Random LED blinks
void patternRandom() {
  int leds[] = {LED1, LED2, LED3, LED4};
  
  for (int i = 0; i < 10; i++) {
    // Turn all off first
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(LED3, LOW);
    digitalWrite(LED4, LOW);
    
    // Pick random LED
    int randomLED = random(0, 4);
    digitalWrite(leds[randomLED], HIGH);
    
    Serial.print("Random LED: ");
    Serial.println(randomLED + 1);
    
    delay(200);
  }
  
  // Turn all off
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);
  digitalWrite(LED3, LOW);
  digitalWrite(LED4, LOW);
}
