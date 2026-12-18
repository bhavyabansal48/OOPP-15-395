#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums={10,20,30,40,50};
    for(int a:nums){//it will copy each and every element , so any changes not affect the original one 
        cout<<a<<" , ";
    }
    cout<<endl;
    return 0;
}