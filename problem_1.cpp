#include <iostream>
using namespace std;

const int SIZE = 4;
double sum_cloumn(const double m[][SIZE], int row, int column) {
    double sum = 0;
    for (int i = 1; i <= row; i++) {
        sum += m[i][column];
    }
    return sum;
}
int main() {
    int n_rows;
    cout << "Enter the number of rows: ";
    cin >> n_rows;

    double m[n_rows][SIZE];
    for (int i = 0; i < n_rows; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> m[i][j];
        }
    }

    for (int i = 0; i <SIZE; i++) {
        cout << "Sum of column " << i << "=" << sum_cloumn(m, n_rows, i) << endl;
    }
    cout << endl;
    return 0;
}