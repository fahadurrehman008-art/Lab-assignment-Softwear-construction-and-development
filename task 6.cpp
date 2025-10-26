#include <iostream>
using namespace std;

int main() {
    int arr[10] = {12, 45, 23, 67, 89, 34, 22, 90, 11, 50};
    int x, found = 0;

    cout << "Enter number to search: ";
    cin >> x;

    for (int i = 0; i < 10; i++) {
        if (arr[i] == x) {
            cout << "Element found at index " << i << endl;
            found = 1;
            break;
        }
    }

    if (!found)
        cout << "Element not found in the array." << endl;

    return 0;
}

