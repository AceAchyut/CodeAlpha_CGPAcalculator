#include <bits/stdc++.h>
using namespace std;

// Function to calculate GPA of a semester
double calculateGPA(const vector<double>& grade, const vector<double>& credit) {
    double semCredits = 0.0, semPoints = 0.0;
    for (int i = 0; i < grade.size(); i++) {
        semCredits += credit[i];
        semPoints += grade[i] * credit[i];
    }
    return semCredits > 0 ? semPoints / semCredits : 0.0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int semesters;
    cout << "Enter number of semesters: ";
    if (!(cin >> semesters) || semesters <= 0) {
        cout << "Invalid number of semesters!\n";
        return 0;
    }

    cout << fixed << setprecision(2);

    double totalCgCredits = 0.0, totalCgPoints = 0.0;

    for (int s = 1; s <= semesters; ++s) {
        int n;
        cout << "\nEnter number of courses in semester " << s << ": ";
        if (!(cin >> n) || n <= 0) {
            cout << "Invalid number of courses!\n";
            return 0;
        }

        vector<double> grade(n), credit(n);
        double semCredits = 0.0, semPoints = 0.0;

        for (int i = 0; i < n; ++i) {
            cout << "Course " << (i + 1) << " grade point (0-10): ";
            cin >> grade[i];
            if (grade[i] < 0.0 || grade[i] > 10.0) {
                cout << "Invalid grade point! Must be between 0 and 10.\n";
                return 0;
            }

            cout << "Course " << (i + 1) << " credit hours: ";
            cin >> credit[i];
            if (credit[i] <= 0.0) {
                cout << "Invalid credit hours! Must be positive.\n";
                return 0;
            }

            semCredits += credit[i];
            semPoints += grade[i] * credit[i];
        }

        cout << "\nSemester " << s << " Course Grades:\n";
        cout << left << setw(10) << "Course" 
             << setw(15) << "GradePoint" 
             << setw(15) << "Credits" 
             << setw(15) << "GradePts\n";
        cout << string(50, '-') << "\n";

        for (int i = 0; i < n; ++i) {
            cout << left << setw(10) << (i + 1)
                 << setw(15) << grade[i]
                 << setw(15) << credit[i]
                 << setw(15) << grade[i] * credit[i] << "\n";
        }

        double gpa = calculateGPA(grade, credit);
        cout << "Semester " << s << " GPA: " << gpa << "\n";

        totalCgCredits += semCredits;
        totalCgPoints += semPoints;

        double cumulativeCgpa = totalCgCredits > 0 ? totalCgPoints / totalCgCredits : 0.0;
        cout << "Cumulative CGPA till semester " << s << ": " << cumulativeCgpa << "\n";
        cout << string(50, '=') << "\n";
    }

    double cgpa = totalCgCredits > 0 ? totalCgPoints / totalCgCredits : 0.0;
    cout << "\nFinal Overall CGPA: " << cgpa << "\n";

    return 0;
}
