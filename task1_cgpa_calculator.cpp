#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Course
{
public:
    string name;
    double grade;
    int credit;
};

int main()
{
    int n;

    cout << "=====================================\n";
    cout << "       CGPA CALCULATOR SYSTEM\n";
    cout << "=====================================\n\n";

    cout << "Enter number of courses: ";
    cin >> n;

    Course c[n];

    double totalGradePoints = 0;
    int totalCredits = 0;

    cout << "\nEnter Course Details\n";
    cout << "-----------------------------\n";

    for(int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Course Name: ";
        cin >> c[i].name;

        cout << "Grade Point (0-10): ";
        cin >> c[i].grade;

        while(c[i].grade < 0 || c[i].grade > 10)
        {
            cout << "Invalid Grade! Enter again: ";
            cin >> c[i].grade;
        }

        cout << "Credit Hours: ";
        cin >> c[i].credit;

        totalGradePoints += c[i].grade * c[i].credit;
        totalCredits += c[i].credit;
    }

    double semesterGPA = totalGradePoints / totalCredits;

    cout << "\n=====================================\n";
    cout << "         COURSE DETAILS\n";
    cout << "=====================================\n";

    cout << left << setw(15) << "Course"
         << setw(15) << "Grade"
         << setw(15) << "Credits" << endl;

    for(int i = 0; i < n; i++)
    {
        cout << left << setw(15) << c[i].name
             << setw(15) << c[i].grade
             << setw(15) << c[i].credit << endl;
    }

    cout << "\nTotal Credits      : " << totalCredits;
    cout << "\nTotal Grade Points : " << totalGradePoints;

    cout << fixed << setprecision(2);

    cout << "\nSemester GPA       : " << semesterGPA << endl;

    double previousCGPA;
    int previousCredits;

    cout << "\nEnter Previous CGPA (0 if First Semester): ";
    cin >> previousCGPA;

    cout << "Enter Previous Completed Credits: ";
    cin >> previousCredits;

    double overallCGPA;

    if(previousCredits == 0)
    {
        overallCGPA = semesterGPA;
    }
    else
    {
        overallCGPA = ((previousCGPA * previousCredits) + totalGradePoints)
                     / (previousCredits + totalCredits);
    }

    cout << "\n=====================================\n";
    cout << "Overall CGPA : " << overallCGPA << endl;
    cout << "=====================================\n";

    return 0;
}
