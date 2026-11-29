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
    int i=0, j= v.size()-1;
    while(i<j){

   
    swap(v[i],v[j]);
       i++;
       j--;

    }
  print(v);

}
