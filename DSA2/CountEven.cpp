#include<iostream>
#include<vector>
using namespace std;

int CountEven(vector<int> a, int i, int j){
    if(i == j){
        if(a[i] % 2 ==0 ) return 1;
        else return 0;
    }
    int mid = (i+j)/2;
    int l = CountEven(a, i, mid);
    int r = CountEven(a, mid+1, j);
    return l+r;
}
int main(){
    vector<int> arr = {10, 9, 12, 6, 7, 31};
    int n = arr.size();
    int cnt = CountEven(arr, 0, n-1);
    cout<<"Even counts : " <<cnt<< endl;
}
