#include <iostream>
#include <string>
using namespace std;

int main() {
    int number;
    cout << "Enter number: ";
    cin >> number;

    string str = to_string(number);

    cout << "Number as string: " << str << endl;
    cout << "String length: " << str.length() << "." << endl;

    return 0;
}
