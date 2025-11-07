#include <iostream>
#include <vector>
using namespace std;

int main() {
    int numbers_count;
    cin>>numbers_count;
    vector<int> numbers(numbers_count);
    for(int i=0; i<numbers_count; i++) {
        cin>>numbers[i];
    }

    for(int i=0; i<=numbers_count-1; i++) {
        if (numbers[i]%2==0) {
            numbers[i]=numbers[i] / 2;
        }
        else if (numbers[i]%2==1) {
            numbers[i]=numbers[i] * 2;
        }
        cout<<numbers[i]<<" ";
    }
}