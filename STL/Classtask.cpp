/*create a student class with roll , name,branch,marks.store any 5 students in vector and show there details.
roll ,name ,branch,marks in private ,contains dafault and parametrized constructor
show fun to see details*/
#include<bits/stdc++.h>
using namespace std;
class student{
    int roll;
    string name,branch;
    int marks;
    public:
    student(){
        cout<<"Default constructor"<<endl;
    }
    student(int r,string n,string b,int m):roll{r},name{n},branch{b},marks{m}{
        cout<<"Parametried constructor"<<endl;
    }
   auto show(){
    cout<<"Name : "<<name<<" , "<<"Roll no : "<<roll<<", "<<"Branch : "<<branch<<", "<<"Marks : "<<marks<<endl;
   }
};
int main(){
    vector<student>stu;
      vector<student>::iterator it;
    stu.push_back(student(1,"ram","CSE",100));
    stu.push_back(student(2,"raj","CS",10));
    stu[0].show();
    stu[1].show();
    
    // for(it=stu.begin();it!=stu.end();it++){
    //     it->show();
    // }
    for(student s: stu){
        cout<<s<<endl;
    }
    // vector<int>v[5];
    // v[0]={1};
    // v[1]={1,2};
    // v[2]={1,2,3};
    // for(int i=0;i<5;i++){
    //     for(int j=0;j<v[i].size();j++){
    //         cout<<v[i][j]<<" , ";
            
    //     }
    //     cout<<endl;
    // }
}
