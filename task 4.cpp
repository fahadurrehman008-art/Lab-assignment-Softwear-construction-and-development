#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, temp, digit, sum = 0;
    cout << "Enter a number: ";
    cin >> num;
    temp = num;

    int n = 0;
    int copy = num;
    while (copy != 0) {
        copy /= 10;
        n++;
    }

    while (temp > 0) {
        digit = temp % 10;
        sum += pow (digit, n);
        temp /= 10;
    }

    if (sum == num)
        cout << num << " is an Armstrong number.";
    else
        cout << num << " is not an Armstrong number.";

    return 0;
}

