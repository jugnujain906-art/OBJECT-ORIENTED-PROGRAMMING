#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    void getPersonDetails()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

class Employee : public Person
{
protected:
    int employeeID;
    float salary;

public:
    void getEmployeeDetails()
    {
        getPersonDetails();

        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Salary: ";
        cin >> salary;
    }
};

class Manager : public Employee
{
    string department;

public:
    void getManagerDetails()
    {
        getEmployeeDetails();

        cout << "Enter Department: ";
        cin >> department;
    }

    void display()
    {
        cout << "\n--- Manager Details ---" << endl;

        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary << endl;
        cout << "Department: " << department << endl;
    }
};

int main()
{
    Manager m1;

    m1.getManagerDetails();
    m1.display();

    return 0;
}
