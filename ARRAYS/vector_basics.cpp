#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> arr(9, 69); // index 0 to 4
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    arr.push_back(33);
    arr.push_back(55);
    arr.push_back(12); // add last element 

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout<<endl;
    
    arr.pop_back();
    
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

}
