#include <iostream>
#include <iomanip>
using namespace std;

class Employee
{
private:
    int empID;
    string empName;
    double empSalary;
    double grossSalary;

public:

    void setEmpID(int id)
    {
        empID=id;
    }

    void setEmpName(string name)
    {
        empName=name;
    }

    void setEmpSalary(double salary)
    {
        empSalary=salary;
    }

    int getEmpID()
    {
        return empID;
    }

    string getEmpName()
    {
        return empName;
    }

    double getEmpSalary()
    {
        return empSalary;
    }

    double calculateGrossSalary()
    {
        if(empSalary<=5000)
        {
            grossSalary=empSalary+(empSalary*0.10);
        }
        else if(empSalary<=10000)
        {
            grossSalary=empSalary+(empSalary*0.15);
        }
        else
        {
            grossSalary=empSalary+(empSalary*0.20);
        }

        return grossSalary;
    }

    void displayEmployeeDetails()
    {
        cout<<"Employee ID: "<<empID<<endl;
        cout<<"Employee Name: "<<empName<<endl;
        cout<<"Employee Salary: "<<empSalary<<endl;
        cout<<"Gross Salary: "<<grossSalary<<endl;
    }
};

int main()
{
    Employee e;
    int choice;
    int id;
    string name;
    double salary;

    cout<<fixed<<setprecision(2);

    do
    {
        cout<<"1. Add new employee"<<endl;
        cout<<"2. Calculate gross salary"<<endl;
        cout<<"3. Display employee details"<<endl;
        cout<<"4. Update employee information"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
        case 1:
            cout<<"Enter employee ID: ";
            cin>>id;
            e.setEmpID(id);

            cout<<"Enter employee name: ";
            cin>>name;
            e.setEmpName(name);

            cout<<"Enter employee salary: ";
            cin>>salary;
            e.setEmpSalary(salary);

            cout<<"Employee added"<<endl;
            break;

        case 2:
            cout<<"Gross Salary: "<<e.calculateGrossSalary()<<endl;
            break;

        case 3:
            e.displayEmployeeDetails();
            break;

        case 4:
            cout<<"Enter new name: ";
            cin>>name;
            e.setEmpName(name);

            cout<<"Enter new salary: ";
            cin>>salary;
            e.setEmpSalary(salary);

            cout<<"Employee updated"<<endl;
            break;

        case 5:
            cout<<"Program ended"<<endl;
            break;

        default:
            cout<<"Invalid choice"<<endl;
        }

    }while(choice!=5);
}