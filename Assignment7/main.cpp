
#include <iostream>
using namespace std;

// Calculate voltage
double voltage(double i, double r) {
    return i * r;
}

// Convert milliampere to ampere
double milliampToAmp(double milliamp) {
    return milliamp / 1000.0;
}

int main() {

    double current, resistance, milliamp;

    cout << "Enter current (A): ";
    cin >> current;

    cout << "Enter resistance (Ohm): ";
    cin >> resistance;

    cout << "Voltage = "
         << voltage(current, resistance)
         << " V" << endl;

    cout << "Enter current (mA): ";
    cin >> milliamp;

    cout << "Current = "
         << milliampToAmp(milliamp)
         << " A" << endl;

    return 0;
}
