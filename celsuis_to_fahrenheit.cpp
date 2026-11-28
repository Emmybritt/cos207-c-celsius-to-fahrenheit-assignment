// Computer Programming I - Module 3 Assignment
// Convert a temperature from Celsius to Fahrenheit using double.
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double celsius;
    double fahrenheit;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    // Formula: F = (C x 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    cout << fixed << setprecision(2);
    cout << celsius << " degrees Celsius = " << fahrenheit << " degrees Fahrenheit" << endl;

    return 0;
}
