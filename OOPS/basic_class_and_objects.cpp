#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rolln;
    float cgpa;

};
int main(){
    student x;
    x.name="Mayank";
    x.rolln=69;
    x.cgpa=8.5;
    student y;
    y.name="rishab";
    y.rolln=71;
    y.cgpa=8.0;
    student z={"siddhi",72,9.0};
   
    cout<<x.name<<" "<<x.rolln<<" " <<x.cgpa<<endl;
    cout<<y.name<<" "<<y.rolln<<" " <<y.cgpa<<endl;
    cout<<z.name<<" "<<z.rolln<<" " <<z.cgpa;
}
