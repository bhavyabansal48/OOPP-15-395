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
    stu.push_back(student(1,"ram","CSE",100));
    stu.push_back(student(2,"raj","CS",10));
    // stu[0].show();
    // stu[1].show();
    // also print using loop 
    for(int i=0;i<stu.size();i++){
        stu[i].show();
    }
}
