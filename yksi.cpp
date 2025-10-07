#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers pretty please: ";
    cin >> a >> b;

    int sum = 0;
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0) { //
            sum += i;
        }
    }

    cout << "Sum of even numbers [" << a << "; " << b << "] = " << sum << endl;
    return 0;
}
