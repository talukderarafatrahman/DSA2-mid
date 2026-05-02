#include<iostream>
using namespace std;

void FindMinMax(int arr[], int i, int j, int &fmax, int &fmin){
    
    // Base case: only one element
    if(i == j){
        fmax = fmin = arr[i];
        return;
    }

    // Base case: two elements
    if(i == j - 1){
        fmax = max(arr[i], arr[j]);
        fmin = min(arr[i], arr[j]);
        return;
    }

    // Divide
    int mid = (i + j) / 2;

    int gmax, gmin;
    int hmax, hmin;

    // Conquer
    FindMinMax(arr, i, mid, gmax, gmin);
    FindMinMax(arr, mid + 1, j, hmax, hmin);

    // Combine
    fmax = max(gmax, hmax);
    fmin = min(gmin, hmin);
}

int main(){
    int a[] = {14, 3, 6, 32, 7, 87, 9};
    int fmax, fmin;

    int n = sizeof(a) / sizeof(a[0]);

    FindMinMax(a, 0, n - 1, fmax, fmin);

    cout << "Max: " << fmax << " Min: " << fmin;

    return 0;
}
