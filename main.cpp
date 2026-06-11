#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int marks[5];
    int total = 0;

    cout << "Enter Student Name: ";
    getline(cin, name);

    for(int i = 0; i < 5; i++) {
        cout << "Enter mark " << i + 1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    float percentage = total / 5.0;

    cout << "\n===== STUDENT REPORT =====\n";
    cout << "Name: " << name << endl;
    cout << "Total Marks: " << total << "/500" << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}
