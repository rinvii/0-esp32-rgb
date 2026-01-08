# ESP32-C6 RGB Light Show

This project is my starting point for working with the **ESP32-C6**. It’s a simple "Hello World" that makes the built-in RGB LED cycle through colors, but the real magic is in how it gets built and flashed.

## What it does
- **Color Cycling:** It uses the `Adafruit_NeoPixel` library to rotate the internal LED through Red, Green, and Blue.
- **Fast Development:** I’ve set up a workflow that lets me code locally, compile on a fast remote server (so my laptop doesn't catch fire), and flash the result back to my desk via USB.

## How I work with it
I use a `Makefile` to handle all the heavy lifting. Instead of clicking buttons in an IDE, I just run:
- `make push`: Sends my code to the build server.
- `make build`: Compiles everything remotely.
- `make pull`: Grabs the finished firmware.
- `make flash`: Puts the code on the ESP32-C6.
- `make monitor`: Opens the serial port so I can see what the board is saying.

## The Hardware
- **Board:** ESP32-C6-DevKitC-1 (RISC-V architecture).
- **LED Pin:** GPIO 8.
- **Baud Rate:** 921,600 (Fast enough for lots of logs).

## Structure
- `src/main.cpp`: The actual C++ code for the LED.
- `platformio.ini`: Where all the board settings and libraries live.
- `Makefile`: The "engine" that runs my remote build process.
