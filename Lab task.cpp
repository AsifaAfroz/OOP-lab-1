#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string id;
    string name;
    string enrolled_course;
    static int count;

public:
    Student() {
        count++;
        id = "B240305" + formatID(count);
        name = "Unknown";
        enrolled_course = "None";
    }

    Student(string n, string course) {
        count++;
        id = "B240305" + formatID(count);
        name = n;
        enrolled_course = course;
    }

    static string formatID(int num) {
        string s = to_string(num);
        while (s.length() < 3) {
            s = "0" + s;
        }
        return s;
    }

    friend void showStudentInfo(Student s);
};

int Student::count = 0;

void showStudentInfo(Student s) {
    cout << "Student ID: " << s.id << endl;
    cout << "Name: " << s.name << endl;
    cout << "Course: " << s.enrolled_course << endl;
    cout << "------------------------" << endl;
}

int main() {
    Student s1("Asifa", "CSE");
    Student s2("Rahim", "EEE");
    Student s3;

    showStudentInfo(s1);
    showStudentInfo(s2);
    showStudentInfo(s3);

    return 0;
}
