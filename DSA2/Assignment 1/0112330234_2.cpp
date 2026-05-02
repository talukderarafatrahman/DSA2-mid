#include <iostream>
using namespace std;

int main() {
    double galxose = 75.0 / 3;   
    double glucomax = 80.0 / 4;  
    double sting = 150.0 / 5;    

    double totalLiter = 6;
    double minimumGlucose = totalLiter * glucomax;

    cout << "Drink GlucoMax = 6 liters" << endl;
    cout << "Minimum glucose = " << minimumGlucose << " gm" << endl;

    return 0;
}



