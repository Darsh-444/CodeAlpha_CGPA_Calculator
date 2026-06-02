#include <iostream>
using namespace std;

int main()
{
    int numCourses;
    float grade[100];
    int hours[100];
    int totalCredit = 0;
    float totalGradePoints = 0; 
    float GPA, CGPA;
    float previousGPA;
    int previousCredits;

    cout << "Enter Number Of Courses this semester: ";
    cin >> numCourses;

    
    for(int i = 0; i < numCourses; i++)
    {
        cout << "\n--- Course " << i + 1 << " ---" << endl;
        cout << "Enter Credit Hours: ";
        cin >> hours[i];
        cout << "Enter Grade (e.g., 4.0, 3.5, 3.0): ";
        cin >> grade[i];
        
        totalCredit += hours[i];
        totalGradePoints += (hours[i] * grade[i]);
    }

    // حساب الـ GPA للفصل الحالي
    if(totalCredit > 0)
        GPA = totalGradePoints / totalCredit;
    else
        GPA = 0;

    // --- حساب الـ CGPA (التراكمي) ---
    cout << "\n-----------------------------------" << endl;
    cout << "Enter your previous Cumulative GPA (if none, enter 0): ";
    cin >> previousGPA;
    cout << "Enter your previous completed credit hours (if none, enter 0): ";
    cin >> previousCredits;

    //حساب الـ CGPA (التراكمي)
    float totalPointsAllSemesters = (previousGPA * previousCredits) + totalGradePoints;
    int totalHoursAllSemesters = previousCredits + totalCredit;
    
    if(totalHoursAllSemesters > 0)
        CGPA = totalPointsAllSemesters / totalHoursAllSemesters;
    else
        CGPA = 0;


    // --- عرض النتائج النهائية ---
    // حته مساعده من Gemini لتظبيط شكل الكود
    cout << "\n========== Summary Results ==========" << endl;
    for(int i = 0; i < numCourses; i++)
    {
        cout << "Course " << i + 1 << ": Grade = " << grade[i] << " | Hours = " << hours[i] << endl;
    }
    cout << "-------------------------------------" << endl;
    cout << "This Semester GPA = " << GPA << endl;
    cout << "Overall CGPA      = " << CGPA << endl;
    cout << "=====================================" << endl;

    return 0;
}