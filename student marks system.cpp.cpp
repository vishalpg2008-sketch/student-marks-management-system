#include <iostream>
using namespace std;

int main() {
    string name;
    int m1, m2, m3, m4, m5;
    int total;
    float percentage;

    // Student name
    cout << "Enter student name: ";
    getline(cin, name);

    // Marks input
    cout << "Enter marks of 5 subjects (out of 100):\n";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    // Total & percentage
    total = m1 + m2 + m3 + m4 + m5;
    percentage = total / 5.0;

    // Output
    cout << "\n--- Student Result ---\n";
    cout << "Name: " << name << endl;
    cout << "Total Marks: " << total << "/500" << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    // Grade system
    if (percentage >= 90)
        cout << "Grade: A+" << endl;
    else if (percentage >= 80)
        cout << "Grade: A" << endl;
    else if (percentage >= 70)
        cout << "Grade: B" << endl;
    else if (percentage >= 60)
        cout << "Grade: C" << endl;
    else if (percentage >= 40)
        cout << "Grade: D" << endl;
    else
        cout << "Grade: Fail" << endl;

    return 0;
}