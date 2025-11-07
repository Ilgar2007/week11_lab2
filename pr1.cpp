#include <iostream>
#include <vector>
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int count_numbers;
    cin>>count_numbers;
    vector<int> numbers(count_numbers);
    for(int i=0; i<count_numbers; i++) {
        cin>>numbers[i];
    }

    for(int i=count_numbers-1; i>=0; i--) {
        cout<<numbers[i]<<" ";
    }
}