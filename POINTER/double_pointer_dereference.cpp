#include<iostream>
using namespace std;
int main(){
    int x=6;
    int* p1=&x;
    int** p2=&p1; 

    cout<<x<<endl;
    cout<<*p1<<endl;

    cout<<&x<<endl;
    cout<<p1<<endl;
    cout<<*p2<<endl;

}
