#ifndef CIRCLE_CALCULATIONS_H
#define CIRCLE_CALCULATIONS_H

#include <cmath>
#include <stdexcept>

class CircleCalculations
{
private:
    const double PI = 3.14159265358979323846;

public:
    CircleCalculations() = default;

    // Calculate area from radius
    double areaFromRadius(double radius) const;

    // Calculate area from diameter
    double areaFromDiameter(double diameter) const;

    // Calculate circumference from radius
    double circumferenceFromRadius(double radius) const;

    // Calculate circumference from diameter
    double circumferenceFromDiameter(double diameter) const;

    // Calculate radius from area
    double radiusFromArea(double area) const;

    // Calculate radius from circumference
    double radiusFromCircumference(double circumference) const;

    // Calculate diameter from radius
    double diameterFromRadius(double radius) const;

    // Get PI constant
    double getPI() const { return PI; }
};

#endif // CIRCLE_CALCULATIONS_H