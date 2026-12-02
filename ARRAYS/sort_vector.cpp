#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v = {2,4,56,3,4};
    sort(v.begin(),v.end());
    for(int ele:v) cout<<ele<<" ";
    
}
