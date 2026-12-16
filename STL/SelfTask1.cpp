#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<pair<string, int>>Record={{"Bhavya Bansal",100},{"Dev Verma",99},{"Shagun ",00},{"Atul Yadav",98},{"Ashutosh",97},{"Ram",100}};
    cout<<"The Record of 5 Students is as follows : "<<endl;
    for(auto i :Record){
        cout<<i.first<<" : "<<i.second<<endl;
    }
    return 0;
    

}