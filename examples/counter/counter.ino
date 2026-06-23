/*
  BasicCounter.ino - Usage example for the segDisplay library.
  Created by Andres Uno.
  
  This example demonstrates how to create an automatic counter from 0 to 9
  using a Common Cathode 7-segment display.
  
  RECOMMENDED CONNECTIONS FOR ARDUINO UNO:
  -------------------------------------------------------------
  Display Pin (Segment)   -->   Digital Pin on Arduino Uno
  -------------------------------------------------------------
  Pin G                   -->   Digital 2
  Pin F                   -->   Digital 3
  Pin A                   -->   Digital 4
  Pin B                   -->   Digital 5
  Pin E                   -->   Digital 6
  Pin D                   -->   Digital 7
  Pin C                   -->   Digital 8
  Pin DP (Decimal Point)  -->   Digital 9
  
  *Note: Remember to connect the common pin (GND) of the display to 
  your Arduino's ground line using an appropriate resistor (e.g., 220 ohms).
*/

#include <segDisplay.h> 

// Instantiate the display with the standard Arduino Uno pin order:
// segDisplay name(G, F, A, B, E, D, C, DP);
segDisplay display1(2, 3, 4, 5, 6, 7, 8, 9);

void setup() {
    // Automatically configures pins 2 to 9 as outputs (OUTPUT)
    display1.begin();
}

void loop() {
    // Count from 0 to 9 in a continuous loop
    for (int i = 0; i <= 9; i++) {
        display1.num(i); // Change the digit on the display
        delay(1000);     // Wait for one second before the next number
    }
}

