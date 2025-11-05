#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    vector<int> numbers(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        cin >> numbers[i];
    }
    vector<int> positives;
    for (int num : numbers) {
        if (num > 0) {
            positives.push_back(num);
        }
    }
    sort(positives.begin(), positives.end());
    cout << "Positive numbers in ascending order: ";
    if (positives.empty()) {
        cout << "None";
    } else {
        for (int num : positives) {
            cout << num << " ";
        }
    }
    cout << endl;
    return 0;
}