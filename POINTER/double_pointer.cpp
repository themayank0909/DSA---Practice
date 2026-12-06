#include<iostream>
using namespace std;
int main(){
    int x=69;
    int* p1=&x;
    int** p2=&p1; // pointer ke andar pointer ka address

    cout<<&x<<endl;
    cout<<p1<<endl;

    cout<<&p1<<endl;
    cout<<p2<<endl;
}
