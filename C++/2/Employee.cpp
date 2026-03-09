#include<iostream>
using namespace std;

class Employee
{
    const int employeeId;
    string name;
    float salary;

public:

    Employee(int id,string n,float s) : employeeId(id), name(n), salary(s) {}

    void display()
    {
        cout<<"Employee ID: "<<employeeId<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

int main()
{
    Employee e1(555,"Rahul",9999999999);

    e1.display();

    return 0;
}

/*

1. Why must const members be initialized in initializer list?
A. Const members must be initialized in the initializer list because they cannot be assigned a 
   value after the object is created.

2. What happens if you try to assign the value of a const member inside constructor body?
A. It will give a compilation error because const variables cannot be assigned after initialization.

3. Why is initializer list faster than assignment?
A. Initializer list directly initializes member variables while assignment first creates the 
   variable with default value and then assigns a new value, which requires extra steps and is 
   therefore slower.

*/