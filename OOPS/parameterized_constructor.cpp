#include<iostream>
using namespace std;
class student{
    public:
   string name;
   int age;
   float cgpa;
   student(string n, int a,float c){
   name =n;
   age =a;
   cgpa = c;}
   student(){}

};
int main(){
    student x("Mayank",19,9.8);
    cout<<x.name<<" "<<x.age<<" "<<x.cgpa;
}
