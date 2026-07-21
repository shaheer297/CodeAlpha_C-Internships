#include <iostream>
using namespace std;
int main()
{
    int courses;
    string grade;
    int credit;
    float totalPoints = 0;
    int totalCredits = 0;
    float point;
    cout << "CGPA Calculator" << endl;
    cout << "Enter number of courses: ";
    cin >> courses;
    for(int i = 1; i <= courses; i++)
    {
        cout << "\nCourse " << i << endl;
        cout << "Enter Grade (A, B+, B, C+, C, D, F): ";
        cin >> grade;
        cout << "Enter Credit Hours: ";
        cin >> credit;
        if(grade == "A")
            point = 4.0;
        else if(grade == "B+")
            point = 3.5;
        else if(grade == "B")
            point = 3.0;
        else if(grade == "C+")
            point = 2.5;
        else if(grade == "C")
            point = 2.0;
        else if(grade == "D")
            point = 1.0;
        else
            point = 0.0;
        totalPoints = totalPoints + (point * credit);
        totalCredits = totalCredits + credit;
    }
    float cgpa = totalPoints / totalCredits;
    cout << "\nYour CGPA is: " << cgpa << endl;
    if(cgpa >= 3.5)
        cout << "Excellent!" << endl;
    else if(cgpa >= 3.0)
        cout << "Good!" << endl;
    else if(cgpa >= 2.0)
        cout << "Average!" << endl;
    else
        cout << "Need Improvement!" << endl;

    return 0;
}
