
#include <iostream>
#include <vector>
using namespace std;
void sag(vector<int> &arr)
{
    int zero = 0, one = 0;
    for (int i = 0; i < arr.size() - 1;i++ )
    {
        if (arr[i] == 1)
            zero++;
        else
            one++;
    }
    for (int i = 0; i < zero; i++)
    {
        arr[i] = 0;
    }

   for (int i = zero; i < arr.size(); i++)
  {
    arr[i] = 1;
   }
}
int main()
{
    vector<int> arr = {1, 1, 0, 1, 0, 0, 1, 0, 1, 0, 0, 1};

        sag(arr);

    for (int num : arr) {
        cout << num << " ";
    }
  

    return 0;
}
