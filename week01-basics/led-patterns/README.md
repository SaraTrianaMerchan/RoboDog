# LED Patterns - Learning Multiple Outputs 💡✨

**Date:** January 13, 2025 (Monday)  
**Week:** 1, Days 2  
**Time spent:** ~2 hours  
**Difficulty:** ⭐⭐☆☆☆

---

## 🎯 What I Learned

### Concepts
- **Multiple digital outputs** - Controlling 4 LEDs independently
- **Arrays in Arduino** - Using `int leds[] = {LED1, LED2, LED3, LED4}`
- **For loops** - Iterating through pins efficiently
- **Functions** - Organizing code into reusable patterns
- **Binary numbers** - Understanding bit manipulation (`&` operator)
- **Random numbers** - Using `random(min, max)` function

### New Arduino Functions
```cpp
random(min, max)     // Generate random number
&                    // Bitwise AND operator
0b1010              // Binary number notation
```

---

## 🔌 Circuit Diagram
```
Arduino          Components
  Pin 9  ────► [220Ω] ────► LED1 ────► GND
  Pin 10 ────► [220Ω] ────► LED2 ────► GND
  Pin 11 ────► [220Ω] ────► LED3 ────► GND
  Pin 12 ────► [220Ω] ────► LED4 ────► GND
```

### Components Needed
- 1x Arduino Uno
- 4x LEDs (any colors - I used red, yellow, green, blue)
- 4x 220Ω resistors (red-red-brown)
- 5x jumper wires
- 1x breadboard

---

## 🎨 Patterns Implemented

### 1. **Sequential** 🔴🟡🟢🔵
LEDs turn on one by one, then off one by one
```
Step 1: ● ○ ○ ○
Step 2: ● ● ○ ○
Step 3: ● ● ● ○
Step 4: ● ● ● ●
Step 5: ○ ● ● ●
Step 6: ○ ○ ● ●
Step 7: ○ ○ ○ ●
Step 8: ○ ○ ○ ○
```

### 2. **Back and Forth** ↔️
Single LED moves left to right, then right to left (ping pong)
```
● ○ ○ ○ → ○ ● ○ ○ → ○ ○ ● ○ → ○ ○ ○ ●
○ ○ ○ ● → ○ ○ ● ○ → ○ ● ○ ○ → ● ○ ○ ○
```

### 3. **Blink All** 💫
All LEDs blink together 3 times
```
● ● ● ●  →  ○ ○ ○ ○  →  ● ● ● ●  →  ○ ○ ○ ○
```

### 4. **Binary Counter** 🔢
Counts from 0 to 15 in binary
```
0000 = ○ ○ ○ ○  (0)
0001 = ● ○ ○ ○  (1)
0010 = ○ ● ○ ○  (2)
0011 = ● ● ○ ○  (3)
...
1111 = ● ● ● ●  (15)
```

### 5. **Knight Rider** 🚗
KITT car scanning effect
```
● ○ ○ ○ → ○ ● ○ ○ → ○ ○ ● ○ → ○ ○ ○ ● → ○ ○ ● ○ → ○ ● ○ ○ → ● ○ ○ ○
```

### 6. **Random Blink** 🎲
Random LED lights up each time
```
○ ● ○ ○ → ○ ○ ○ ● → ● ○ ○ ○ → ○ ○ ● ○ ...
```

---

## 🧪 What I Tested

### Test 1: Sequential Pattern ✅
**Expected:** LEDs light up 1→2→3→4, then turn off 1→2→3→4  
**Result:** Works perfectly!  
**Note:** Delay of 200ms looks smooth

### Test 2: Binary Counter ✅
**Expected:** LEDs show binary numbers 0-15  
**Result:** Amazing! I can see binary counting in real time  
**Learning:** Understanding `(num & 0b0001)` bitwise operation

### Test 3: Random Pattern ✅
**Expected:** Unpredictable LED blinking  
**Result:** Works, but sometimes same LED twice in a row  
**Note:** `random()` can repeat - that's normal

---

## 🐛 Challenges & Solutions

### Challenge 1: Binary Counter Logic
**Problem:** Didn't understand how to convert number to binary for LEDs  
**Solution:** Learned bitwise AND (`&`) operator
```cpp
// Example: number 5 = 0101 in binary
5 & 0b0001 = 1  // Bit 0 (LED1) → ON
5 & 0b0010 = 0  // Bit 1 (LED2) → OFF
5 & 0b0100 = 1  // Bit 2 (LED3) → ON
5 & 0b1000 = 0  // Bit 3 (LED4) → OFF
// Result: ● ○ ● ○
```

### Challenge 2: Code Organization
**Problem:** `loop()` was getting messy with all patterns  
**Solution:** Created separate functions for each pattern
```cpp
void patternSequential() { ... }
void patternKnightRider() { ... }
```

### Challenge 3: LED Wiring
**Problem:** First time wiring 4 LEDs, breadboard looked messy  
**Solution:** Used organized rows, kept wires short and neat

---

## 🎓 Code Concepts Explained

### Arrays
```cpp
int leds[] = {LED1, LED2, LED3, LED4};
// Access: leds[0] = LED1, leds[1] = LED2, etc.
```

### For Loops
```cpp
for (int i = 0; i < 4; i++) {
  digitalWrite(leds[i], HIGH);  // Turn on each LED
}
```

### Bitwise Operations
```cpp
if (num & 0b0001) {  // Check if bit 0 is set
  digitalWrite(LED1, HIGH);
}
```

### Random Numbers
```cpp
int randomLED = random(0, 4);  // Returns 0, 1, 2, or 3
```

---

## 🚀 Next Steps

- [ ] Add button to switch between patterns
- [ ] Try PWM fade with multiple LEDs
- [ ] Create custom pattern (maybe spell my name in binary?)
- [ ] Add potentiometer to control pattern speed

---

## 💡 What This Teaches Me

This project is preparing me for:
- **Robot dog legs** - Controlling multiple servos (8 total)
- **Pattern coordination** - Synchronized movements
- **Arrays and loops** - Essential for multi-servo control
- **Code organization** - Functions for complex behaviors

---

## 📝 Personal Notes

**What I loved:**
- Binary counter is SO COOL! I can see math in action
- Knight Rider effect makes me smile every time
- Understanding bitwise operations feels like unlocking a superpower

**What surprised me:**
- Random pattern isn't truly "random" but good enough for fun
- Code organization with functions makes everything clearer

**What I want to explore:**
- PWM with multiple LEDs (fading patterns)
- Music sync (LEDs react to sound)
- Combining sensors with LED patterns

---

**Status:** ✅ Completed  
**Fun Level:** 🎉🎉🎉🎉🎉 (5/5 - This was so much fun!)  
**Confidence:** Ready for Week 2! 💪

---

💜 *"Each LED is like a tiny dancer, and I'm the choreographer"* ✨
