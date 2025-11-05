#include <iostream>
#include <vector>
using namespace std;

vector<int> findLocalMin(const vector<int>& nums) {
    vector<int> minima;
    for (int i = 1; i < nums.size() - 1; ++i) {
        if (nums[i] < nums[i - 1] && nums[i] < nums[i + 1]) {
            minima.push_back(nums[i]);
        }
    }
    return minima;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    if (n < 3) {
        cout << "Not enough elements to have local minima." << endl;
        return 0;
    }
    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; ++i)
        cin >> nums[i];
    vector<int> minima = findLocalMin(nums);
    if (minima.empty()) {
        cout << "None";
    } else {
        for (int val : minima)
            cout << val << " ";
    }
    cout << endl;
    return 0;
}