#include <iostream>
double current(double v, double r) { return v/r; }
double power(double v, double i) { return v*i; }
void toMilliamp(double& i) { i *= 1000; }

using namespace std;

int main() {
// v=voltag
// r=resistance
// i=current

    const double v = 10, r = 200;
     double i = current(v,r);
      cout << i << " A, " << power(v,i) << " W\n";
       toMilliamp(i);
        cout << i << " mA\n";
}
