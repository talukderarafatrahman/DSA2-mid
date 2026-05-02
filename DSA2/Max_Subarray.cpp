#include<iostream>
#include<vector>
using namespace std;

struct Subarray{
    int sum, low, high;
};

Subarray Max_Crossing_Subarray(vector<int> a, int low, int mid, int high){
    int left_sum = INT_MIN;
    int sum = 0;
    Subarray m;
    for(int i = mid ; i >= low ; i--){
        sum += a[i];
        if(sum >= left_sum){
            left_sum = sum;
            m.low = i;
        }
    }
    int right_sum = INT_MIN;
    sum = 0;
    for(int j = mid+1 ; j <= high ; j++){
        sum += a[j];
        if(sum >= right_sum){
            right_sum = sum;
            m.high = j;
        }
    }
    int cross_sum = left_sum + right_sum;
    m.sum = cross_sum;
    return m;
}

Subarray FindMaxSubarray(vector<int> a, int low, int high){
    //base case
    if(low == high){
        Subarray m ;
        m.sum = a[low];
        m.low = low;
        m.high = high;
        return m;
    }
     int mid = (low + high) / 2; //divide
        //recursively solve left subarray
     Subarray left = FindMaxSubarray(a, low, mid);
        //recursively solve right subarray
     Subarray right = FindMaxSubarray(a, mid+1, high);

     //combine step
     Subarray cross = Max_Crossing_Subarray(a, low, mid, high );

     if(left.sum>= right.sum && left.sum>=cross.sum) return left;
     else if(right.sum>=left.sum && right.sum >= cross.sum) return right;
     else return cross;
}

int main(){
    vector<int> arr = {-1, 6, 2, -3, 7, -9, 7};
    int n = arr.size();
    Subarray m = FindMaxSubarray(arr, 0, n-1);
    cout<<"Maximum subarray sum : " << m.sum << endl;
    cout << "Maximum subarray : {";
    for(int i = m.low ; i <= m.high ; i++ )
        cout<< arr[i]<<", ";
    cout<<"}";

}
