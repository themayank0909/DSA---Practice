#include<iostream>
using namespace std;
void fun(int* ptr){
 *ptr=6;
}
int main(){
    int x=143;
    fun(&x);
    cout<<x<<endl;
} 
