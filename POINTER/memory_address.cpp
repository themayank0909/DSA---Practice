#include<iostream>
using namespace std;
int main(){
    int x=7,y=9;
    cout<<&x<<endl;   //0x16da9ad3c
                     //0x16da9ad38  it give diffrant address every time
    cout<<&y<<endl;
}
