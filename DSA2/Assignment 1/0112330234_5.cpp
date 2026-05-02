#include <iostream>
using namespace std;

int partitionArray(int a[], int n) {
    int i = 0;
    for (int j = 0; j < n; j++) {
        if (a[j] < 0) {
            swap(a[i], a[j]);
            i++;
        }
    }
    return i;
}

int main() {
    int a[] = {3, -2, -5, 8, -1, 4};
    int n = 6;
    int index = partitionArray(a, n);
    cout << "Array after partitioning: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "Index of first positive number = " << index << endl;

    return 0;
}
