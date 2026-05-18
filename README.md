# Geometric Calculations - C++ Project

## Project Overview

This C++ project implements geometric calculations for **isosceles trapezoids with inscribed circles**. The project is structured with a DLL library containing the core geometric formulas and a console application for interactive calculations.

## Problem Statement (Ukrainian)

**Завдання:** Обчислити площу та радіус вписаного у рівнобедрену трапецію кола за сторонами цієї трапеції.

**Translation:** Calculate the area and radius of a circle inscribed in an isosceles trapezoid based on the sides of the trapezoid.

## Project Structure

```
Eraamion/
├── GeometryLib/
│   ├── IsoscelesTrapezoid.h      # Header for trapezoid class
│   ├── IsoscelesTrapezoid.cpp    # Implementation of trapezoid calculations
│   ├── CircleCalculations.h      # Header for circle utility class
│   └── CircleCalculations.cpp    # Implementation of circle calculations
├── main.cpp                      # Console application
├── CMakeLists.txt               # Build configuration
└── README.md                    # This file
```

## Mathematical Formulas

### Isosceles Trapezoid with Inscribed Circle

**Input:**
- `a` = longer base
- `b` = shorter base
- `c` = lateral sides (both equal)

**Key Condition for Inscribed Circle:**
```
a + b = 2c
```

**Calculations:**

1. **Height:**
   ```
   h = √(c² - ((a-b)/2)²)
   ```

2. **Inscribed Circle Radius:**
   ```
   r = h / 2
   ```

3. **Inscribed Circle Area:**
   ```
   A = π × r²
   ```

4. **Trapezoid Area:**
   ```
   A = (a + b) × h / 2
   ```

## Building the Project

### Prerequisites
- C++ compiler (C++17 or later)
- CMake 3.10 or later
- On Windows: Visual Studio or MinGW
- On Linux: GCC or Clang
- On macOS: Clang

### Build Steps

#### Windows (Visual Studio)
```bash
mkdir build
cd build
cmake .. -G "Visual Studio 16 2019"
cmake --build . --config Release
```

#### Linux/macOS (GCC/Clang)
```bash
mkdir build
cd build
cmake ..
cmake --build . --config Release
```

### Output

After building:
- **DLL/SO Library:** `build/lib/GeometryLib.dll` (Windows) or `build/lib/libGeometryLib.so` (Linux) or `build/lib/libGeometryLib.dylib` (macOS)
- **Executable:** `build/bin/GeometryApp.exe` (Windows) or `build/bin/GeometryApp` (Linux/macOS)

## Running the Application

### Windows
```bash
cd build\bin
.\GeometryApp.exe
```

### Linux/macOS
```bash
cd build/bin
./GeometryApp
```

## Usage Examples

### Example 1: Valid Trapezoid with Inscribed Circle
```
Large base (a): 10
Small base (b): 6
Lateral side (c): 8

Condition check: 10 + 6 = 16, and 2 × 8 = 16 ✓

Results:
- Height: 7.746 units
- Inscribed Circle Radius: 3.873 units
- Inscribed Circle Area: 47.123 sq. units
- Trapezoid Area: 61.968 sq. units
```

### Example 2: Invalid Trapezoid for Inscribed Circle
```
Large base (a): 10
Small base (b): 4
Lateral side (c): 5

Condition check: 10 + 4 = 14, but 2 × 5 = 10 ✗

Result: Circle cannot be inscribed in this trapezoid
```

## Classes and Methods

### IsoscelesTrapezoid Class

```cpp
class IsoscelesTrapezoid {
public:
    IsoscelesTrapezoid(double a, double b, double c);
    
    bool isValidForInscribedCircle() const;
    double getHeight() const;
    double getInscribedCircleRadius() const;
    double getInscribedCircleArea() const;
    double getTrapezoidArea() const;
    double getPerimeter() const;
    
    // Getters
    double getLargeBase() const;
    double getSmallBase() const;
    double getLateralSide() const;
};
```

### CircleCalculations Class

```cpp
class CircleCalculations {
public:
    double areaFromRadius(double radius) const;
    double areaFromDiameter(double diameter) const;
    double circumferenceFromRadius(double radius) const;
    double circumferenceFromDiameter(double diameter) const;
    double radiusFromArea(double area) const;
    double radiusFromCircumference(double circumference) const;
    double diameterFromRadius(double radius) const;
};
```

## Features

✅ **DLL Library:** GeometryLib compiled as a shared library
✅ **Interactive Console Application:** User-friendly menu interface
✅ **Input Validation:** Checks for valid geometric dimensions
✅ **Error Handling:** Exception handling for invalid inputs
✅ **Comprehensive Calculations:** All geometric properties computed
✅ **Circle Utility Functions:** Standalone circle calculations
✅ **Cross-Platform:** Works on Windows, Linux, and macOS

## Linking the DLL

To use the `GeometryLib` DLL in another C++ project:

1. Include the headers:
   ```cpp
   #include "GeometryLib/IsoscelesTrapezoid.h"
   #include "GeometryLib/CircleCalculations.h"
   ```

2. Link against the DLL:
   ```cmake
   target_link_libraries(YourProject GeometryLib)
   ```

## License

This project is open source and available for educational purposes.

## Author

Created as a geometric calculations assignment.
