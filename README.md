ECS - Engineering Computation Suite

ECS (Engineering Computation Suite) is a menu-driven C++ console application that combines general mathematical calculations with basic physics and electrical engineering calculations.

The project was developed to practice C++ programming, object-oriented design, file handling, mathematical computation, and modular code organization.

Features:
Calculator

The calculator module supports:

- Addition
- Subtraction
- Multiplication
- Division
- Modulus
- Power
- Square Root
- Percentage
- Factorial
- GCD (Greatest Common Divisor)
- LCM (Least Common Multiple)

Physics & Engineering Calculator

The PhysicsCalculator module supports:

- Velocity
- Acceleration
- Force
- Momentum
- Kinetic Energy
- Potential Energy
- Voltage
- Current
- Resistance

Calculation History

The application maintains calculation history using file handling.

- Previous history is loaded when the application starts.
- New calculations are appended to `history.txt`.
- Users can view previous calculations from the application menu.

Input Validation

The application includes basic validation for:

- Invalid menu input
- Division by zero
- Modulus by zero
- Zero time in velocity/acceleration calculations
- Zero resistance in current calculation
- Zero current in resistance calculation

 Project Structure
 
ECS/
│
├── ECS.slnx
│
└── ECS/
    ├── main.cpp
    ├── Calculator.h
    ├── Calculator.cpp
    ├── PhysicsCalculator.h
    ├── PhysicsCalculator.cpp
    └── ECS.vcxproj
