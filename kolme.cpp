#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[256];

    cout << "Enter string: ";
    cin.getline(str, 256);

    cout << "String: " << str << endl;
    cout << "String length: " << strlen(str) << "." << endl;

    return 0;
}
