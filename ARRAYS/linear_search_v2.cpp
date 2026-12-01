#include <iostream>
using namespace std;
int main()
{
    int arr[] = {34, 6, 4, 7, 5, 69, 69, 69}; // if i have mutiple elemant then need to brack
    int n = sizeof(arr) / 4;
    int x = 69;
    bool flag = false;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            flag =true;
            break;
        }
    }
    if (flag == true) cout<<"Elemant is found";
    else cout<<"Elemant is not found"; 
}
