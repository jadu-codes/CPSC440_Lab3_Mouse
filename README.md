# CPSC440 Lab 3 - Mouse Click Object Movement

## Description
This project is an Allegro-based C++ application created for CPSC440. The program draws a custom object at the center of the screen and allows the user to move the object by clicking anywhere on the screen.

When the user clicks the mouse, the object redraws itself at the clicked location, and the X and Y coordinates are displayed on the screen. The background and text color also change depending on which quadrant of the screen was clicked.

## Features
- Draws a custom object at the center of the screen
- Moves object to the clicked mouse position
- Displays X and Y coordinates on the screen
- Changes background and text colors based on screen quadrant
- Uses mouse input and event handling

## Quadrant Behavior

### Upper Left Quadrant
- Background color: **White**
- Text color: **Black**

### Upper Right Quadrant
- Background color: **Black**
- Text color: **White**

### Lower Left Quadrant
- Background color: **Blue**
- Text color: **Yellow**

### Lower Right Quadrant
- Background color: **Yellow**
- Text color: **Blue**

## Technologies Used
- C++
- Allegro 5 Graphics Library
- Visual Studio

## Files Included
- `lab3cpp.cpp` → Main source code
- `README.md` → Project documentation

## How to Run
1. Open the project in Visual Studio.
2. Ensure Allegro 5 is installed and configured properly.
3. Build the project in **Release x64** mode.
4. Run the program.
5. Click anywhere on the screen to move the object and trigger quadrant color changes.

## Objective
The purpose of this lab was to practice:
- Mouse input handling
- Event-driven programming
- Screen coordinate tracking
- Redrawing graphics dynamically
- Color changes based on user interaction

## Author
Joel Adu