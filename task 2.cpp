#include <iostream>
using namespace std;

int main() {
    string name;
    int roll;
    float gpa;

    for (int i = 1; i <= 3; i++) {
        cout << "\nStudent " << i << endl;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Roll Number: ";
        cin >> roll;
        cout << "Enter GPA: ";
        cin >> gpa;
        cout << "Name: " << name << ", Roll No: " << roll << ", GPA: " << gpa << endl;
    }

    return 0;
}

