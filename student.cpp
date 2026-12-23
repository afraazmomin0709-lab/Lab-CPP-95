#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int rollNo;
    static string collegename;
    void inputDetails()
    {
        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter College Name: ";
        cin >> collegename;
    }

public:
    void displayDetails()
    {
        inputDetails();

        cout << "\nStudent Details\n";
        cout << "Name        : " << name << endl;
        cout << "Roll No.    : " << rollNo << endl;
        cout << "College Name: " << collegename << endl; 
    }
    static void showCollege()
    {
        cout << "College Name : " << collegename << endl;
    }
};
string Student::collegename = "";

int main()
{
    Student s;
    s.displayDetails();
    Student::showCollege();
    return 0;
}
