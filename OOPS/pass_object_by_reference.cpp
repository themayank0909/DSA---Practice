#include<iostream>
using namespace std;
class student{
  public:
    string name;
    int age;
    float roll;
    student(string n, int a, float r) {
        name = n;
        age = a;
        roll = r;
    }
    void print(){
    cout<<name<<" "<<roll<<" " <<age<<endl;
    }
};


void change(student &s){
    s.name="Mayank";
}


int main(){
 student x("Siddhi",18,35);
 change(x);
 x.print();

}
