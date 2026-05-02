#include<iostream>
#include<vector>
using namespace std;

int SumEven(vector<int> a, int i, int j){
    if(i == j){
        if(a[i] % 2 == 0) return a[i];
        else return 0;
    }
    int mid = (i + j) / 2;

    int leftSum = SumEven(a, i, mid);
    int rightSum = SumEven(a, mid + 1, j);

    return leftSum + rightSum;
}
int main(){
    vector<int> arr = {9, 3, 0, 8, 7, 15, 20};
    int result = SumEven(arr, 0, arr.size() - 1);
    cout << "Sum of even numbers = " << result << endl;
    return 0;
}
