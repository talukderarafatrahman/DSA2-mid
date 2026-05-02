#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct item{
    string name;
    double value, weight, unit_value;
    item(string n, double v, double w):name(n),value(v),weight(w),unit_value(v/w){}
    void display(){
        cout<<"Name: "<<name<<" Weight: "<<weight<<" Value: "<<value<<" Unit value:"<<unit_value<<endl;
    }
};

bool CompareItems(item i1, item i2){
    return i1.unit_value > i2.unit_value;
}
void FractionalKnapsack(vector<item> itemlist, double knapcapacity){
    sort(itemlist.begin(),itemlist.end(),CompareItems);
    double profit=0;
    int n=itemlist.size();
    int i=0;
    cout<<"Selected Items:"<<endl;
    while(knapcapacity>0 && i<n){
        //if we take the whole item
        if(itemlist[i].weight <= knapcapacity){
            profit+=itemlist[i].value;
            knapcapacity=knapcapacity-itemlist[i].weight;
            itemlist[i].display();
        }
        else{
            //if we cant take the whole item
            double weight_taken = knapcapacity;
            double price= weight_taken*itemlist[i].unit_value;
            profit+=price;
            knapcapacity=0;
            cout<<"Name: "<<itemlist[i].name<<" Weight: "<<weight_taken<<" Value: "<<price<<" Unit value:"<<itemlist[i].unit_value<<endl;
        }
        i++;
    }
    cout<<"Maximum Profit: "<<profit<<endl;
}

int main(){
    vector<item> itemlist = {
        item("Rice",300,5),item("Flour",180,2),
        item("Sugar",200,4),item("Salt",150,5)
    };
    double knapsack_capacity=20;
    FractionalKnapsack(itemlist,knapsack_capacity);
}
