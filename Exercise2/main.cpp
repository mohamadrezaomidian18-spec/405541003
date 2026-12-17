#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    double voltage{},resistance{};

    if(!(cin >> voltage >> resistance)|| voltage<0 || resistance<=0){
        cout << "Input Not Valid\n";
        return 1;
    }

    double current = voltage/resistance;
    cout  << " the current : " << fixed << setprecision(4) << current << "\n";


}