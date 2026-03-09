#include<iostream>
using namespace std;

class Student
{
    int rollNo;
    string name;
    int marks;

public:

    Student()
    {
        rollNo = 0;
        name = "NA";
        marks = 0;
    }

    Student(int r,string n,int m)
    {
        rollNo = r;
        name = n;
        marks = m;
    }

    Student(int rollNo,string name,int marks,bool)
    {
        this->rollNo = rollNo;
        this->name = name;
        this->marks = marks;
    }

    void display()
    {
        cout<<"Roll No: "<<rollNo<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Marks: "<<marks<<endl;
        cout<<endl;
    }
};

int main()
{
    Student s1;

    Student s2(1,"Pulkit",98);
    Student s3(2,"Chiranjeev",99,true);

    s1.display();
    s2.display();
    s3.display();

    return 0;
}


/*
1. When does compiler generate a default constructor?
A. If no constructor is defined by the programmer, the compiler automatically creates a default 
   constructor.

2. When does it NOT generate one?
A. If the programmer defines any constructor like parameterized constructor, the compiler will 
   not generate a default constructor automatically.

3. Can constructors be overloaded?
A  Constructors can be overloaded by defining multiple constructors with different parameter 
   lists in the same class.
*/