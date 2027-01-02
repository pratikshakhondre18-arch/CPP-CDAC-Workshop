
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class Student {
private:
    int id;
    string name;
    int marks;
    string grade;

public:
    void accept() {
        string input;

        cin >> input;

        if (isdigit(input[0])) {
            id = stoi(input);
            cin >> name;
        }
        else {
            id = 0;
            name = input;
        }

        cin >> marks;
    }

    void validateMarks() {
        if (marks < 0) {
            throw 1;
        }

        if (marks > 100) {
            throw string("Marks cannot be more than 100");
        }
    }

    void calculateGrade() {
        if (marks >= 75)
            grade = "A";
        else if (marks >= 60)
            grade = "B";
        else if (marks >= 40)
            grade = "C";
        else
            grade = "Fail";
    }

    void display() {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    Student obj;

    obj.accept();

    try {
        obj.validateMarks();
        obj.calculateGrade();
        obj.display();
    }
    catch (int) {
        cout << "Exception Caught!" << endl;
        cout << "Error: Marks cannot be negative" << endl;
    }
    catch (string msg) {
        cout << "Exception Caught!" << endl;
        cout << "Error: " << msg << endl;
    }
    catch (...) {
        cout << "Exception: Unknown error occurred" << endl;
    }

    return 0;
}
