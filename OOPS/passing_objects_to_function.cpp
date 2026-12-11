#include<iostream>
using namespace std;

class student{
    public:
    string name;
    int rolln;
    float cgpa;

};
void print(student x){
    cout<<x.name<<" "<<x.rolln<<" " <<x.cgpa<<endl;
}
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
   
    print(x);
    print(y);
    print(z);
    
 
}
