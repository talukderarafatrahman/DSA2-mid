#include <iostream>
using namespace std;

int main() {
    double riceProfit = (100 * 55) - 4000;      
    double sugarProfit = (200 * 62) - 9000;     
    double wheatProfit = (350 * 30) - 7000;     
    double onionProfit = (250 * 80) - 12000;   

    // Profit per kg
    double ricePerKg = riceProfit / 100.0;
    double sugarPerKg = sugarProfit / 200.0;
    double wheatPerKg = wheatProfit / 350.0;
    double onionPerKg = onionProfit / 250.0;

    // Capacity selection (600 kg)
    double riceSelected = 100;
    double sugarSelected = 200;
    double onionSelected = 250;
    double wheatSelected = 50;

    double totalProfit = (riceSelected * ricePerKg) +
                         (sugarSelected * sugarPerKg) +
                         (onionSelected * onionPerKg) +
                         (wheatSelected * wheatPerKg);

    cout << "Selected items:" << endl;
    cout << "Onion = 250 kg" << endl;
    cout << "Sugar = 200 kg" << endl;
    cout << "Rice = 100 kg" << endl;
    cout << "Wheat = 50 kg" << endl;

    cout << "\nMaximum Profit = " << totalProfit << endl;

    return 0;
}


