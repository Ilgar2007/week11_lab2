#include <iostream>
#include <vector>
using namespace std;

int main() {
    int size;
    cout << "Enter a number of elements: ";
    cin >> size;
    vector<int> numbers(size);
    for (int i = 0; i < size; i++) {
        cin >> numbers[i];
    }
    int max = numbers[0];
    int idx;
    for (int i = 0; i < size; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
            idx = i;
        }
    }
    cout <<"Index is - "<< idx << endl;
}
