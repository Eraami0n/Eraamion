#include <iostream>
#include <iomanip>
#include <string>
#include "GeometryLib/IsoscelesTrapezoid.h"
#include "GeometryLib/CircleCalculations.h"

using namespace std;

void displayMenu();
void calculateTrapezoidWithCircle();
void calculateCircleProperties();
void displayResults(const IsoscelesTrapezoid& trapezoid);

int main()
{
    cout << "=========================================" << endl;
    cout << "   GEOMETRIC CALCULATIONS PROGRAM" << endl;
    cout << "   Isosceles Trapezoid & Circle" << endl;
    cout << "=========================================" << endl << endl;

    int choice;
    bool running = true;

    while (running) {
        displayMenu();
        cout << "\nEnter your choice (1-3): ";
        cin >> choice;
        cout << endl;

        try {
            switch (choice) {
                case 1:
                    calculateTrapezoidWithCircle();
                    break;
                case 2:
                    calculateCircleProperties();
                    break;
                case 3:
                    running = false;
                    cout << "Thank you for using the program!" << endl;
                    break;
                default:
                    cout << "Invalid choice. Please enter 1, 2, or 3." << endl;
            }
        }
        catch (const exception& e) {
            cout << "Error: " << e.what() << endl;
        }

        if (running) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            cout << "\n" << endl;
        }
    }

    return 0;
}

void displayMenu()
{
    cout << "\n--- MAIN MENU ---" << endl;
    cout << "1. Calculate Isosceles Trapezoid with Inscribed Circle" << endl;
    cout << "2. Calculate Circle Properties" << endl;
    cout << "3. Exit" << endl;
}

void calculateTrapezoidWithCircle()
{
    cout << "=== ISOSCELES TRAPEZOID WITH INSCRIBED CIRCLE ===" << endl;
    cout << "\nEnter the trapezoid dimensions:" << endl;
    cout << "(For a circle to be inscribed: a + b = 2c)" << endl;

    double a, b, c;
    cout << "\nEnter large base (a): ";
    cin >> a;
    cout << "Enter small base (b): ";
    cin >> b;
    cout << "Enter lateral side (c): ";
    cin >> c;

    IsoscelesTrapezoid trapezoid(a, b, c);
    displayResults(trapezoid);
}

void displayResults(const IsoscelesTrapezoid& trapezoid)
{
    cout << "\n" << string(50, '=') << endl;
    cout << "TRAPEZOID PROPERTIES" << endl;
    cout << string(50, '=') << endl;
    cout << fixed << setprecision(6);
    cout << "Large base (a): " << trapezoid.getLargeBase() << " units" << endl;
    cout << "Small base (b): " << trapezoid.getSmallBase() << " units" << endl;
    cout << "Lateral side (c): " << trapezoid.getLateralSide() << " units" << endl;
    cout << "Perimeter: " << trapezoid.getPerimeter() << " units" << endl;
    cout << "Height: " << trapezoid.getHeight() << " units" << endl;
    cout << "Trapezoid Area: " << trapezoid.getTrapezoidArea() << " sq. units" << endl;

    cout << "\n" << string(50, '=') << endl;
    cout << "INSCRIBED CIRCLE PROPERTIES" << endl;
    cout << string(50, '=') << endl;

    if (trapezoid.isValidForInscribedCircle()) {
        cout << "✓ This trapezoid CAN have an inscribed circle" << endl;
        cout << "  (Condition satisfied: a + b = 2c)" << endl;
        cout << "\nInscribed Circle:" << endl;
        cout << "Radius: " << trapezoid.getInscribedCircleRadius() << " units" << endl;
        cout << "Area: " << trapezoid.getInscribedCircleArea() << " sq. units" << endl;
    }
    else {
        cout << "✗ This trapezoid CANNOT have an inscribed circle" << endl;
        cout << "  (Condition NOT satisfied: a + b ≠ 2c)" << endl;
        cout << "\nFor an inscribed circle, the condition must be:" << endl;
        cout << "a + b = 2c" << endl;
        cout << "Currently: " << trapezoid.getLargeBase() << " + "
             << trapezoid.getSmallBase() << " = "
             << (trapezoid.getLargeBase() + trapezoid.getSmallBase())
             << " (should be " << 2 * trapezoid.getLateralSide() << ")" << endl;
    }
    cout << string(50, '=') << endl;
}

void calculateCircleProperties()
{
    cout << "=== CIRCLE PROPERTIES ===" << endl;
    cout << "\nChoose input type:" << endl;
    cout << "1. From radius" << endl;
    cout << "2. From diameter" << endl;
    cout << "3. From area" << endl;
    cout << "4. From circumference" << endl;
    cout << "Enter choice (1-4): ";

    int choice;
    cin >> choice;

    CircleCalculations circle;
    double value, radius;

    cout << fixed << setprecision(6);

    switch (choice) {
        case 1:
            cout << "Enter radius: ";
            cin >> value;
            radius = value;
            cout << "\nCircle Properties:" << endl;
            cout << "Radius: " << radius << " units" << endl;
            cout << "Diameter: " << circle.diameterFromRadius(radius) << " units" << endl;
            cout << "Area: " << circle.areaFromRadius(radius) << " sq. units" << endl;
            cout << "Circumference: " << circle.circumferenceFromRadius(radius) << " units" << endl;
            break;
        case 2:
            cout << "Enter diameter: ";
            cin >> value;
            radius = value / 2.0;
            cout << "\nCircle Properties:" << endl;
            cout << "Diameter: " << value << " units" << endl;
            cout << "Radius: " << radius << " units" << endl;
            cout << "Area: " << circle.areaFromDiameter(value) << " sq. units" << endl;
            cout << "Circumference: " << circle.circumferenceFromDiameter(value) << " units" << endl;
            break;
        case 3:
            cout << "Enter area: ";
            cin >> value;
            radius = circle.radiusFromArea(value);
            cout << "\nCircle Properties:" << endl;
            cout << "Area: " << value << " sq. units" << endl;
            cout << "Radius: " << radius << " units" << endl;
            cout << "Diameter: " << circle.diameterFromRadius(radius) << " units" << endl;
            cout << "Circumference: " << circle.circumferenceFromRadius(radius) << " units" << endl;
            break;
        case 4:
            cout << "Enter circumference: ";
            cin >> value;
            radius = circle.radiusFromCircumference(value);
            cout << "\nCircle Properties:" << endl;
            cout << "Circumference: " << value << " units" << endl;
            cout << "Radius: " << radius << " units" << endl;
            cout << "Diameter: " << circle.diameterFromRadius(radius) << " units" << endl;
            cout << "Area: " << circle.areaFromRadius(radius) << " sq. units" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
}