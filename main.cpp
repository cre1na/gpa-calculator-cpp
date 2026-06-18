#include <iostream>
#include <string>
#include <cctype>
#include <map>

using namespace std;

class Course
{
    public:
        string courseCode;
        int credit;
        double finalScore;

    Course(string code, int cr, double score) {
        courseCode = code;
        credit = cr;
        finalScore = score;
    }

    string convertToLetterfinalScore()
    {
        if(finalScore >= 90 && finalScore <= 100)
            return "AA";
        else if(finalScore >= 85)
            return "BA";
        else if(finalScore >= 80)
            return "BB";
        else if(finalScore >= 70)
            return "CB";
        else if(finalScore >= 60)
            return "CC";
        else if(finalScore >= 55)
            return "DC";
        else if(finalScore >= 50)
            return "DD";
        else if(finalScore >= 0)
            return "FF";
        else
            throw invalid_argument("finalScore data is wrong.");
    }

        double getfinalScorePoint()
    {
        string letter = convertToLetterfinalScore();

        if (letter == "AA")
            return 4.0;
        if (letter == "BA")
            return 3.5;
        if (letter == "BB")
            return 3.0;
        if (letter == "CB")
            return 2.5;
        if (letter == "CC")
            return 2.0;
        if (letter == "DC")
            return 1.5;
        if (letter == "DD")
            return 1.0;
        if (letter == "FF")
            return 0.0;
    }
};

struct CourseInfo {
    int credit;
    map<string, double> components;
};

map<int, map<string, CourseInfo>> semesterDatabase = {
    {1, {
        {"PHY101", {4, {{"Lab", 0.20}, {"Quiz", 0.10}, {"Midterm", 0.30}, {"Final", 0.40}}}},
        {"TRD111", {2, {{"Midterm", 0.40}, {"Final", 0.60}}}},
        {"CSE101", {4, {{"Lab", 0.20}, {"Quiz 1", 0.05}, {"Quiz 2", 0.05}, {"Midterm", 0.30}, {"Final", 0.40}}}},
        {"ATA111", {2, {{"Midterm", 0.40}, {"Final", 0.60}}}},
        {"MTH101", {4, {{"Attendance", 0.10}, {"Midterm", 0.40}, {"Final", 0.50}}}},
        {"SWE101", {3, {{"Attendance", 0.12}, {"Homework", 0.18}, {"Project", 0.20}, {"Midterm", 0.10}, {"Final", 0.40}}}}
    }},
    {2, {
        {"ATA112", {2, {{"Midterm", 0.40}, {"Final", 0.60}}}},
        {"PHY102", {4, {{"Lab", 0.20}, {"Quiz", 0.10}, {"Midterm", 0.30}, {"Final", 0.40}}}},
        {"CSE102", {4, {{"Midterm", 0.40}, {"Lab", 0.20}, {"Final", 0.40}}}},
        {"CPL102", {1, {{"Midterm", 0.50}, {"Final", 0.50}}}},
        {"TRD112", {2, {{"Midterm", 0.40}, {"Final", 0.60}}}},
        {"COE104", {2, {{"Homework", 0.40}, {"Final", 0.60}}}},
        {"MTH102", {4, {{"Midterm", 0.40}, {"Attendance", 0.10}, {"Final", 0.50}}}}
    }}
};

int main()
{
    int chosenSemester;

    cout << "Which semester you are going to calculate GPA?: ";
    cin >> chosenSemester;

    double totalEarnedPoints = 0.0;
    int totalCredits = 0;

    for(auto const& pair : semesterDatabase[chosenSemester])
    {
        string code = pair.first;
        CourseInfo info = pair.second;

        cout << "\n=== " << code << " Course (Credit: " << info.credit << ") ===" << endl;
        double totalScore = 0.0;

        for(auto const& compPair : info.components)
        {
            string componentName = compPair.first;
            double weight = compPair.second;

            double componentGrade;
            cout << componentName << " (%" << weight * 100 << ") Enter your grade: ";
            cin >> componentGrade;

            totalScore += componentGrade * weight;
        }

        Course currentCourse(code, info.credit, totalScore);

        cout << code << " | Final Score: " << totalScore
             << " | Letter: " << currentCourse.convertToLetterfinalScore()
             << " | Point: " << currentCourse.getfinalScorePoint() << endl;

        totalEarnedPoints += currentCourse.credit * currentCourse.getfinalScorePoint();
        totalCredits += currentCourse.credit;
    }

    if (totalCredits > 0) {
        double gpa = totalEarnedPoints / totalCredits;
        cout << "\n========================================" << endl;
        cout << "YOUR SEMESTER GPA: " << gpa << " / 4.0" << endl;
        cout << "========================================" << endl;
    }

    return 0;
}



