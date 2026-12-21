
#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int option;

    while (cin >> option && option != 0) {

        switch (option) {

        case 1: {
            double r;

            cin >> r;

            if (isfinite(r) && r > 0) {
                cout << 1200.0 / r << " A\n";
            }
            else {
                cout << "Invalid resistance\n";
            }

            break;
        }

        case 2: {
            double base, power;

            cin >> base >> power;

            cout << pow(base, power) << "\n";

            break;
        }

        case 3: {
            int n;
            string binary = "";

            cin >> n;

            if (n == 0) {
                binary = "0";
            }
            else {
                while (n > 0) {
                    binary += char('0' + n % 2);
                    n /= 2;
                }

                for (int i = binary.length() - 1; i >= 0; i--) {
                    cout << binary[i];
                }

                cout << "\n";
            }

            if (n == 0 && binary != "0") {
                for (int i = binary.length() - 1; i >= 0; i--) {
                    cout << binary[i];
                }
                cout << "\n";
            }

            break;
        }

        default:
            cout << "Unknown option\n";
        }
    }

    return 0;
}
