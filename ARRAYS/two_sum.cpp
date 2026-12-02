#include<iostream>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target) {
    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if (nums[i] + nums[j] == target) {
                return {i + 1, j + 1};
            }
        }
    }

    return {};
}  
int main() {
    vector<int> arr = {1, 2, 3};
    int target = 5;

    vector<int> result = twoSum(arr, target);

    if (result.size() == 2) {
        cout << result[0] << " " << result[1] << endl;
    } else {
        cout << "No pair found" << endl;
    }

    return 0;
}
