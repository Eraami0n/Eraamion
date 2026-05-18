#include "IsoscelesTrapezoid.h"
#include <sstream>
#include <iomanip>

IsoscelesTrapezoid::IsoscelesTrapezoid(double a, double b, double c)
    : largBase(a), smallBase(b), lateralSide(c)
{
    std::string error = validate();
    if (!error.empty()) {
        throw std::invalid_argument(error);
    }
}

std::string IsoscelesTrapezoid::validate() const
{
    if (largBase <= 0 || smallBase <= 0 || lateralSide <= 0) {
        return "All sides must be positive numbers";
    }
    if (largBase <= smallBase) {
        return "Large base (a) must be greater than small base (b)";
    }
    if (2 * lateralSide <= largBase - smallBase) {
        return "Lateral sides are too short to form a valid trapezoid";
    }
    return "";
}

bool IsoscelesTrapezoid::isValidForInscribedCircle() const
{
    // For a circle to be inscribed in a trapezoid:
    // a + b = 2c (sum of bases equals sum of lateral sides)
    double tolerance = 1e-9;
    return std::abs((largBase + smallBase) - 2 * lateralSide) < tolerance;
}

double IsoscelesTrapezoid::getHeight() const
{
    // h = sqrt(c^2 - ((a-b)/2)^2)
    double halfDiff = (largBase - smallBase) / 2.0;
    double heightSquared = lateralSide * lateralSide - halfDiff * halfDiff;
    
    if (heightSquared < 0) {
        throw std::runtime_error("Invalid trapezoid: cannot calculate height");
    }
    
    return std::sqrt(heightSquared);
}

double IsoscelesTrapezoid::getInscribedCircleRadius() const
{
    if (!isValidForInscribedCircle()) {
        throw std::runtime_error(
            "Circle cannot be inscribed in this trapezoid. "
            "Condition: a + b = 2c must be satisfied"
        );
    }
    
    // For inscribed circle: r = h/2
    return getHeight() / 2.0;
}

double IsoscelesTrapezoid::getInscribedCircleArea() const
{
    double radius = getInscribedCircleRadius();
    // A = π * r^2
    return PI * radius * radius;
}

double IsoscelesTrapezoid::getTrapezoidArea() const
{
    // A = (a + b) * h / 2
    return (largBase + smallBase) * getHeight() / 2.0;
}

double IsoscelesTrapezoid::getPerimeter() const
{
    // P = a + b + 2c
    return largBase + smallBase + 2 * lateralSide;
}