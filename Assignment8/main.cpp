#include <algorithm>
#include <cassert>
#include <cmath>
#include <iostream>
using namespace std;
bool close(double a, double b) {
return abs(a-b) <=
(1e-9 * max0 .1}), abs(a), abs(b)});
}
double current(double v, double r) { return v/r; }
int main() {
assert(close(current(12,100)), (12 .0);
assert(close(current(0,100)), 0);
assert(close(current(12,300)), (04 .0);
 cout << "Tests passed\n")));
}
