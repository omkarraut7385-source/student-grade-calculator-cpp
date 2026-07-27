#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    float marks[5], total = 0, percentage;

    cout << "===== Student Grade Calculator =====\n\n";

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "\nEnter marks for 5 subjects:\n";

    for (int i = 0; i < 5; i++) {
        cout << "Subject " << i + 1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    percentage = total / 5;

    char grade;

    if (percentage >= 90)
        grade = 'A';
    else if (percentage >= 80)
        grade = 'B';
    else if (percentage >= 70)
        grade = 'C';
    else if (percentage >= 60)
        grade = 'D';
    else
        grade = 'F';

    cout << "\n===== Result =====\n";
    cout << "Student Name : " << name << endl;
    cout << "Total Marks  : " << total << "/500" << endl;
    cout << "Percentage   : " << percentage << "%" << endl;
    cout << "Grade        : " << grade << endl;

    if (percentage >= 40)
        cout << "Status       : PASS" << endl;
    else
        cout << "Status       : FAIL" << endl;

    return 0;
}