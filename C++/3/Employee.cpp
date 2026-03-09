#include<iostream>
using namespace std;

class Employee
{
    int id;
    string name;
    mutable int accessCount;

public:

    Employee(int i,string n) {
        id = i;
        name = n;
        accessCount = 0;
    }

    Employee(const Employee &e)
    {
        id = e.id;
        name = e.name;
        accessCount = e.accessCount;
        cout<<"User-defined copy constructor called"<<endl;
    }

    void display() const
    {
        accessCount++;  
        cout<<"ID: "<<id<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Access Count: "<<accessCount<<endl;
        cout<<endl;
    }
};

int main()
{
    Employee e1(555,"Rahul");

    e1.display();
    e1.display();

    Employee e2 = e1;

    cout<<"Displaying copied object"<<endl;
    e2.display();

    return 0;
}

/*
1. Why display() must be const:
A. display() should not modify object data so marking it const ensures it cannot change normal data 
   members.

2. Why accessCount must be mutable:
A. Because display() is const it normally cannot modify members but mutable allows accessCount to 
   change even inside a const function.
*/