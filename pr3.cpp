#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int number;
    int odd = 0;
    int even = 0;

    cout<<"Enter a number: ";
    while(true) {
        cin>>number;
        if (number<0) {
            break;
        }
        numbers.push_back(number);
    }


    for (int i=0; i<numbers.size(); i++) {
        if (numbers[i]%2==0) {
            even++;
        }
        else {
            odd++;
        }
    }
    cout << "Number of even elements - "<< even;
    cout << "\nNumber of odd elements - "<< odd;

    return 0;
}