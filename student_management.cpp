#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;

    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }

    void display() {
        cout << "Roll No: " << rollNo 
             << " | Name: " << name 
             << " | Marks: " << marks << endl;
    }
};

class StudentManagement {
private:
    vector<Student> students;

public:
    void addStudent(int rollNo, string name, float marks) {
        Student s(rollNo, name, marks);
        students.push_back(s);
        cout << "✅ Student added successfully!" << endl;
    }

    void displayAll() {
        cout << "\n--- Student Records ---" << endl;
        for (auto &s : students) {
            s.display();
        }
    }

    void searchStudent(int rollNo) {
        for (auto &s : students) {
            if (s.rollNo == rollNo) {
                cout << "\n🎯 Student Found: " << endl;
                s.display();
                return;
            }
        }
        cout << "❌ Student not found!" << endl;
    }
};

int main() {
    StudentManagement sm;
    int choice;

    while (true) {
        cout << "\n====== Student Management System ======\n";
        cout << "1. Add Student\n2. Display All\n3. Search Student\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int roll;
            string name;
            float marks;
            cout << "Enter Roll No: ";
            cin >> roll;
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Marks: ";
            cin >> marks;
            sm.addStudent(roll, name, marks);
        }
        else if (choice == 2) {
            sm.displayAll();
        }
        else if (choice == 3) {
            int roll;
            cout << "Enter Roll No to search: ";
            cin >> roll;
            sm.searchStudent(roll);
        }
        else if (choice == 4) {
            cout << "Exiting... Bye!" << endl;
            break;
        }
        else {
            cout << "Invalid choice! Try again." << endl;
        }
    }

    return 0;
}