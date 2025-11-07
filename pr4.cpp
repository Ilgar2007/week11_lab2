#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int numbers_count;
    cout << "Enter the number of elements: ";
    cin >> numbers_count;

    vector<int> numbers(numbers_count);

    cout << "Enter the numbers: ";
    for (int i = 0; i < numbers_count; i++) {
        cin >> numbers[i];
    }

    bool digits[10] = {false};

    for (int num : numbers) {
        digits[num] = true;
    }

    int unique_digits_count = 0;
    for (int i = 0; i < 10; i++) {
        if (digits[i]) {
            unique_digits_count++;
        }
    }

    cout << "Unique digits= " << unique_digits_count << endl;

    return 0;
}
