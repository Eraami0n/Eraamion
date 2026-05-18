#include "CircleCalculations.h"

double CircleCalculations::areaFromRadius(double radius) const
{
    if (radius < 0) {
        throw std::invalid_argument("Radius must be non-negative");
    }
    return PI * radius * radius;
}

double CircleCalculations::areaFromDiameter(double diameter) const
{
    if (diameter < 0) {
        throw std::invalid_argument("Diameter must be non-negative");
    }
    double radius = diameter / 2.0;
    return areaFromRadius(radius);
}

double CircleCalculations::circumferenceFromRadius(double radius) const
{
    if (radius < 0) {
        throw std::invalid_argument("Radius must be non-negative");
    }
    return 2 * PI * radius;
}

double CircleCalculations::circumferenceFromDiameter(double diameter) const
{
    if (diameter < 0) {
        throw std::invalid_argument("Diameter must be non-negative");
    }
    return PI * diameter;
}

double CircleCalculations::radiusFromArea(double area) const
{
    if (area < 0) {
        throw std::invalid_argument("Area must be non-negative");
    }
    return std::sqrt(area / PI);
}

double CircleCalculations::radiusFromCircumference(double circumference) const
{
    if (circumference < 0) {
        throw std::invalid_argument("Circumference must be non-negative");
    }
    return circumference / (2 * PI);
}

double CircleCalculations::diameterFromRadius(double radius) const
{
    if (radius < 0) {
        throw std::invalid_argument("Radius must be non-negative");
    }
    return 2 * radius;
}