#include<iostream>
#include<vector>
using namespace std;
void print (vector<int>& v){
    for (int ele : v) cout<<ele<<" ";
    cout<<endl;
}
int main(){
    vector<int> v = {10,20,30,40,50,60,70};
    print(v);
    int i=2, j= v.size()-2;
    while(i<j){

       int temp = v[i]; 
       v[i] = v[j];
       v[j] = temp;


       i++;
       j--;

    }
  print(v);

}
