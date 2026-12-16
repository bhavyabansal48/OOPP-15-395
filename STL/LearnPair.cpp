#include<bits/stdc++.h>
using namespace std;
int main(){
    pair<int ,int>p=make_pair(23,54);
    pair<int ,string>p2={23,"hello"};
    // cout<<p<<endl; give error
    cout<<"First Pair : "<<endl;
    cout<<p.first<<" ";
    cout<<p.second<<endl;
    cout<<"Second Pair : "<<endl;
    cout<<p2.first<<" ";
    cout<<p2.second<<endl;
    cout<<"Using Array : "<<endl;
    pair<string,int>marks[10];
    marks[0]={"Ash",90};
    marks[1]={"Arun",9};
    marks[2]={"rohit",80};
    cout<<"After Swapping : "<<endl;
    swap(marks[0],marks[1]);
    for(int i=0;i<3;i++){
        cout<<marks[i].first<<" "<<marks[i].second<<endl;
    }
    return 0;
}