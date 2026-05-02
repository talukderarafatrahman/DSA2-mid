#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int Partition(vector<int> &arr,int low, int high){
    int pivot = arr[high];
    int i=(low-1);

    for(int j=low;j<high;j++){
        if(arr[j]<pivot){
            i++;
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return (i+1);
}


void QuickSort(vector<int> &arr, int low, int high){
    if(low<high){
        int mid=Partition(arr,low,high);
        QuickSort(arr,low,mid-1);
        QuickSort(arr,mid+1,high);
    }
}



int main(){
    vector<int> a={5,16,20,6,10,8,60};
    int n= a.size()-1;
    QuickSort(a,0,n);
    for(int num:a){
        cout<<num<<",";
    }
    cout<<endl;
}


