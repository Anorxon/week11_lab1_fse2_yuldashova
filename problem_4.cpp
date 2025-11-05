#include <iostream>
using namespace std;

void findMax(const int arr[][100], int n, int m) {
    int maxElement = arr[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > maxElement) {
                maxElement = arr[i][j];
            }
        }
    }
    cout << "Maximum element = " << maxElement << endl;
}

int main() {
    int arr[100][100];
    int n, m;
    cout << "Enter number of rows: ";
    cin >> n;
    cout << "Enter number of columns: ";
    cin >> m;
    cout << "Enter the elements of the array:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    findMax(arr, n, m);
    return 0;
}