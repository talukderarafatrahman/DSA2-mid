#include<iostream>
#include<vector>
using namespace std;

struct Pair{
    int sum, left, right;
};

Pair LargestPair(vector<int> a, int i, int j){
    if(i == j){
        Pair p;
        p.sum = INT_MIN;
        p.left = p.right = -1;
        return p;
    }else if(i==j-1){
        Pair p;
        p.sum = a[i] + a[j];
        p.left = i;
        p.right = j;
        return p;
    }
    int mid = (i+j)/2;
    Pair left = LargestPair(a, i, mid);
    Pair right = LargestPair(a, mid+1, j);

    Pair cross;
    cross.sum = a[mid] + a[mid+1];
    cross.left = mid; cross.right = mid+1;
    if(left.sum>= right.sum && left.sum>=cross.sum) return left;
    else if(right.sum>=left.sum && right.sum >= cross.sum) return right;
    else return cross;
}

int main(){
     vector<int> arr = {6, 2, 9, 7, 31, 2, 16};
    int n = arr.size();
    Pair p = LargestPair(arr, 0, n-1);
    cout<<"pair sum :"<<p.sum<<endl;
    cout<<"{"<<arr[p.left]<<", "<<arr[p.right]<<"}"<<endl;
}
