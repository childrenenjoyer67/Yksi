#include <iostream>
using namespace std;

int main() {
    double number;

    cout << "Enter the number: ";
    cin >> number;

    if (number > 0) {
        cout << "The number is positive." << endl;
    } 
    else if (number < 0) {
        cout << "The number is niggative." << endl;
    } 
    else {
        cout << "The number is zero, you idiot." << endl;
    }

    return 0;
}
