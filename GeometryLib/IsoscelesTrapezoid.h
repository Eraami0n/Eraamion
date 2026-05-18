#ifndef ISOSCELES_TRAPEZOID_H
#define ISOSCELES_TRAPEZOID_H

#include <cmath>
#include <stdexcept>
#include <string>

class IsoscelesTrapezoid
{
private:
    double largBase;      // a - longer base
    double smallBase;     // b - shorter base
    double lateralSide;   // c - equal lateral sides
    const double PI = 3.14159265358979323846;

public:
    // Constructor
    IsoscelesTrapezoid(double a, double b, double c);

    // Validation: check if circle can be inscribed
    // Condition for inscribable circle: a + b = 2c
    bool isValidForInscribedCircle() const;

    // Calculate height of trapezoid
    double getHeight() const;

    // Calculate radius of inscribed circle
    double getInscribedCircleRadius() const;

    // Calculate area of inscribed circle
    double getInscribedCircleArea() const;

    // Calculate area of trapezoid
    double getTrapezoidArea() const;

    // Calculate perimeter of trapezoid
    double getPerimeter() const;

    // Getters
    double getLargeBase() const { return largBase; }
    double getSmallBase() const { return smallBase; }
    double getLateralSide() const { return lateralSide; }

    // Validation helper
    std::string validate() const;
};

#endif // ISOSCELES_TRAPEZOID_H