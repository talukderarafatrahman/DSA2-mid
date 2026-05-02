#include <iostream>
using namespace std;

int main() {
    int profit[10] = {3, -1, 9, -2, 4, 3, 1, -5, 3, 2};

    int count = 0, maxCount = 0;
    int start = 0, high = 0, low = 0;

    for (int i = 0; i < 10; i++) {
        if (profit[i] > 0) {
            if (count == 0) {
                start = i;
                count++;
            }
        } else {
            count = 0;
        }

        if (count > maxCount) {
            maxCount = count;
            high = start;
            low = i;
        }
    }

    cout << "Longest consecutive profit period = " << maxCount << " months\n";
    cout << "Month range = {M" << high + 1 << ", M" << low + 1 << "}";

    return 0;
}
