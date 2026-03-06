# Arduino Button-Controlled RGB LEDs

This project demonstrates how to use **push buttons as toggle switches**
to control LEDs with an **Arduino**. Each button toggles its
corresponding LED **on or off**, allowing the LEDs to stay on until the
button is pressed again.

The project currently controls three LEDs:

-   🔵 Blue LED
-   🟢 Green LED
-   🔴 Red LED

Each LED has its own button.

------------------------------------------------------------------------

# How It Works

Each button is connected using Arduino's **INPUT_PULLUP** configuration.

This means:

-   The button reads **HIGH (1)** when not pressed.
-   The button reads **LOW (0)** when pressed.

When a button is pressed:

1.  The program detects the button press.
2.  A counter variable increases.
3.  If the counter is **odd**, the LED turns **ON**.
4.  If the counter is **even**, the LED turns **OFF**.

This creates a **toggle effect** similar to a light switch.

------------------------------------------------------------------------

# Hardware Required

-   Arduino (Uno, Nano, or similar)
-   Breadboard
-   3 LEDs (Red, Green, Blue)
-   3 Push buttons
-   3 × 220Ω resistors (for LEDs)
-   Jumper wires

------------------------------------------------------------------------

# Pin Configuration

  |LED Color |  LED Pin |   Button Pin |
  |  ---  | ---     | ---    |
  |Blue   |     5   |      4 |
  |Green  |     7   |      6 |
  |Red    |     9   |      8 |

------------------------------------------------------------------------

# Wiring

## LED Wiring

Each LED must have a resistor in series.

    Arduino Pin → 220Ω Resistor → LED Long Leg
    LED Short Leg → GND

Example for Blue LED:

    Pin 5 → Resistor → LED → GND

------------------------------------------------------------------------

## Button Wiring

Buttons use **INPUT_PULLUP**, so they connect to **ground when
pressed**.

    Arduino Button Pin → Button
    Other Side of Button → GND

Example for Blue Button:

    Pin 4 → Button → GND

No external resistor is required.

------------------------------------------------------------------------

# What This Project Demonstrates

-   Using **INPUT_PULLUP** buttons
-   Creating **toggle switches in software**
-   Basic **digital input/output with Arduino**
-   Breadboard wiring fundamentals

------------------------------------------------------------------------

# Possible Improvements

Future upgrades could include:

-   Using **PWM to control LED brightness**
-   Refactoring the code using **functions or arrays**
-   Adding **button debouncing**
-   Controlling an **RGB LED strip with transistors or MOSFETs**
-   Building a **color mixer**
