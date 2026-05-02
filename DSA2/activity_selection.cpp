#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct Activity{
    int start_time, finish_time;
    Activity(int s, int f):start_time(s),finish_time(f){}
    void display(){
        cout<<"Start time: "<<start_time<<" Finish Time: "<<finish_time<<endl;
    }
};

bool CompareActivity(Activity a1, Activity a2){
    return a1.finish_time<a2.finish_time;
}

void ActivitySelection(vector<Activity> activityList){
    sort(activityList.begin(),activityList.end(),CompareActivity);
    vector<Activity> selected;
    int i;
    selected.push_back(activityList[0]);
    i=0;
    int n= activityList.size()-1;
    int cnt=1;

    for(int j=1;j<=n;j++){
        if(activityList[j].start_time>= activityList[i].finish_time){
            selected.push_back(activityList[j]);
            cnt++;
            i=j;
        }
    }

    cout<<"Maximum Number of Selected Activities: "<<cnt<<endl;
    cout<<"Selected Activities: "<<endl;
    for(Activity s: selected)s.display();
}

int main(){
    vector<Activity> activities={Activity(10,13),Activity(9,12),Activity(9,11), Activity(13,14), Activity(11,12)};
    ActivitySelection(activities);
}




