#include <iostream>
using namespace std;

int main() {
    int arr[10] = {12, 45, 23, 67, 89, 34, 22, 90, 11, 50};
    int max = arr[0],
	min = arr[0];

    for (int i = 1; i < 10; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    cout << "Maximum value: " << max << endl;
    cout << "Minimum value: " << min << endl;
    return 0;
}

