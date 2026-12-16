#include<bits/stdc++.h>

using namespace std;
void printV(vector<int>v){
    cout<<"Size: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main(){
    vector<int>v1(5,5); // vector<datatype>name(size,defaultValue)
    printV(v1);
    // default value is zero
    vector<int>v2(5);
    int n,num;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<v.size();i++){
        cin>>num;
        //v.push_back(num);
        v[i]=num;
        printV(v);
        int arr={1,3,4,5};
        int arr2;
        arr2=arr;
        vector<int>arr3={10,20,30};
        vector<int>arr4=arr3;
        vector<int>&arr5=arr3;
    }
return 0;
}