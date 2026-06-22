#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    vector<string> course(n);
    vector<float> grade(n), credit(n);

    float totalCredits = 0, totalGradePoints = 0;

    for(int i = 0; i < n; i++) {
        cout << "\nEnter course name: ";
        cin >> course[i];

        cout << "Enter grade points: ";
        cin >> grade[i];

        cout << "Enter credit hours: ";
        cin >> credit[i];

        totalCredits += credit[i];
        totalGradePoints += grade[i] * credit[i];
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n----- Course Details -----\n";
    for(int i = 0; i < n; i++) {
        cout << course[i] << " | Grade: " << grade[i]
             << " | Credit Hours: " << credit[i] << endl;
    }

    cout << fixed << setprecision(2);
    cout << "\nFinal CGPA: " << cgpa << endl;

    return 0;
}