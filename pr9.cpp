#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r, c;

    cout << "Enter the number of rows: ";
    cin >> r;
    cout << "Enter the number of columns: ";
    cin >> c;

    vector<vector<int> > matrix1;
    matrix1.resize(r, vector<int>(c));

    vector<vector<int> > matrix2;
    matrix2.resize(r, vector<int>(c));

    vector<vector<int> > sumMatrix;
    sumMatrix.resize(r, vector<int>(c));


    cout << "Enter the elements for the first matrix:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> matrix1[i][j];
        }
    }

    cout << "Enter the elements for the second matrix:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> matrix2[i][j];
        }
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sumMatrix[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }


    cout << "The sum of the matrices is:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << sumMatrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
