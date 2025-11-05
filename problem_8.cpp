#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int n;
    cout<<"Enter number of grades: ";
    cin>>n;
    float total = 0.0;
    int eachGrade;
    for (int i = 0; i < n; i++) {
        cin>>eachGrade;
        v.push_back(eachGrade);
    }
    int min = v[0], max = v[0];
    for (int i = 0; i < n; i++) {
        if (v[i] < min) {
            min = v[i];
        }else if (v[i] > max) {
            max = v[i];
        }
        total += v[i];
    }
    cout << "Minimum grade = " << min << endl;
    cout << "Maximum grade = " << max << endl;
    cout << "Average grade = " << total / n << endl;
    return 0;
}