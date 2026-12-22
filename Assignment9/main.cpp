
#include <iostream>
#include <array>
using namespace std;

int main() {

    array<double, 4> resistances{100, 200, 300, 400};

    double minimum = resistances[0];
    double maximum = resistances[0];
    double sum = 0;

    for (double resistance : resistances) {

        if (resistance < minimum) {
            minimum = resistance;
        }

        if (resistance > maximum) {
            maximum = resistance;
        }

        sum += resistance;
    }

    double average = sum / resistances.size();

    cout << "Minimum resistance: " << minimum << " ohm\n";
    cout << "Maximum resistance: " << maximum << " ohm\n";
    cout << "Average resistance: " << average << " ohm\n";

    double resistance1 = resistances[0];
    double resistance2 = resistances[2];

    double equivalent =
        (resistance1 * resistance2) / (resistance1 + resistance2);

    cout << "Parallel resistance: " << equivalent << " ohm\n";
    cout << "Half of each resistance: " << resistance1 / 2 << " ohm\n";

    return 0;
}

