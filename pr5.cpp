#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int numbers_count;
    cout << "Enter the number of elements: ";
    cin >> numbers_count;

    vector<int> numbers1(numbers_count);
    vector<int> numbers2(numbers_count);
    vector<int> numbers3(numbers_count);

    cout << "Enter the numbers for the first vector: ";
    for (int i = 0; i < numbers_count; i++) {
        cin >> numbers1[i];
    }

    cout << "Enter the numbers for the second vector: ";
    for (int j = 0; j < numbers_count; j++) {
        cin >> numbers2[j];
    }

    for (int k = 0; k < numbers_count; k++) {
        numbers3[k] = numbers1[k] + numbers2[k];
    }

    for (int i = 0; i < numbers3.size(); i++) {
        cout << numbers3[i]<< " ";
    }
}
