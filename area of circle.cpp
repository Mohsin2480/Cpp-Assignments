#include<iostream>
using namespace std;

// Function to calculate area
float calculateArea(float radius) {
    return 3.14159 * radius * radius;
}

int main() {
    float radius;
    cout << "Enter radius of the circle: ";
    cin >> radius;

    float area = calculateArea(radius);
    cout << "Area of the circle: " << area << endl;

    return 0;
}

