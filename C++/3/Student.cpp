#include <iostream>
#include <fstream>
using namespace std;

class Student
{
    int roll;
    string name;
    float marks;

public:
    Student(int r = 0, string n = "", float m = 0)
    {
        roll = r;
        name = n;
        marks = m;
        cout<<"Creating student "<<name<<endl;
    }

    
    void display() {
        cout<<roll<<" "<<name<<" "<<marks<<endl;
    }

    void writeToFile(ofstream &out) {
        out<<roll<<" "<<name<<" "<<marks<<endl;
    }

    ~Student() {
        cout<<"Destroying student "<<name<<endl;
    }
};

int main()
{
    Student s[3] = {
        Student(555,"Pulkit",92),
        Student(666,"Rahul",91),
        Student(777,"Chiranjeev",90)
    };

    ofstream fout("students.txt");

    for(int i=0;i<3;i++) {
        s[i].writeToFile(fout);
    }

    fout.close();

    cout<<"\nReading file contents:\n";

    ifstream fin("students.txt");
    int r;
    string n;
    float m;

    while(fin>>r>>n>>m) {
        cout<<r<<" "<<n<<" "<<m<<endl;
    }

    fin.close();

    return 0;
}



/*

1. Explain constructor/destructor call sequence for array of objects
A. When an array of objects is created:
   - The constructor is called for each object.
   - It is called in the same order as the array elements.

   When the program ends or the array goes out of scope:
   - The destructor is called for each object.
   - It is called in reverse order.

*/