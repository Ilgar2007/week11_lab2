#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter the size  (n x n): ";
    cin >> n;

    vector<vector<int> > matrix(n, vector<int>(n));

    cout << "Enter the elements :" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    int magicSum = 0;
    for (int i = 0; i < n; i++) {
        magicSum += matrix[0][i];
    }

    for (int i = 1; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++) {
            rowSum += matrix[i][j];
        }
        if (rowSum != magicSum) {
            cout << "The matrix is not a magic square." << endl;
            return 0;
        }
    }

    for (int j = 0; j < n; j++) {
        int colSum = 0;
        for (int i = 0; i < n; i++) {
            colSum += matrix[i][j];
        }
        if (colSum != magicSum) {
            cout << "The matrix is not a magic square." << endl;
            return 0;
        }
    }

    int mainDiagonalSum = 0;
    for (int i = 0; i < n; i++) {
        mainDiagonalSum += matrix[i][i];
    }
    if (mainDiagonalSum != magicSum) {
        cout << "The matrix is not a magic square." << endl;
        return 0;
    }

    int antiDiagonalSum = 0;
    for (int i = 0; i < n; i++) {
        antiDiagonalSum += matrix[i][n - i - 1];
    }
    if (antiDiagonalSum != magicSum) {
        cout << "The matrix is not a magic square." << endl;
        return 0;
    }

    cout << "The matrix is a magic square." << endl;

    return 0;
}
