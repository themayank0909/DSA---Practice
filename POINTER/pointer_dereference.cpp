#include<iostream>
using namespace std;
int main(){
   
    int x=1432;
    int* P=&x;
    cout<<x<<endl;
    *P = 8;   // uske address means x ki velu 69 ho gai 
    cout<<x;

}
