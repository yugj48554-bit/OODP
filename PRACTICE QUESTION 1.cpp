#include <iostream>
using namespace std;
class Employee
{
protected:
    int emp_id;
    string emp_name;

public:
    void getEmployee()
    {
        cout << "Enter Employee ID: ";
        cin >> emp_id;

        cout << "Enter Employee Name: ";
        cin >> emp_name;
    }

    void displayEmployee()
    {
        cout << "Employee ID: " << emp_id << endl;
        cout << "Employee Name: " << emp_name << endl;
    }
};
class Manager : public Employee
{
private:
    string department;
    float salary;

public:
    void getManager()
    {
        cout << "Enter Department: ";
        cin >> department;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayManager()
    {
        cout << "Department: " << department << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    Manager m;

    cout << "Enter Employee Details\n";
    m.getEmployee();

    cout << "\nEnter Manager Details\n";
    m.getManager();

    cout << "\nEmployee and Manager Details\n";
    m.displayEmployee();
    m.displayManager();

    return 0;
}
