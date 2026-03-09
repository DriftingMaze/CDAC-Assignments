#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks;
    char grade;

public:

    void setName(string n) {
        name = n;
    }

    void setRollNumber(int r) {
        rollNumber = r;
    }

    void setMarks(float m) {
        marks = m;
    }

    void setGrade(char g) {
        grade = g;
    }

    string getName() {
        return name;
    }

    int getRollNumber() {
        return rollNumber;
    }

    float getMarks() {
        return marks;
    }

    char getGrade() {
        return grade;
    }

    void calculateGrade() {
        if (marks >= 90 && marks <= 100)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else
            grade = 'F';
    }

    void display() {
        cout<<"Name: "<<name<<endl;
        cout<<"Roll Number: "<<rollNumber<<endl;
        cout<<"Marks: "<<marks<<endl;
        cout<<"Grade: "<<grade<<endl;
    }
};

int main() {

    Student s;
    int choice;
    string name;
    int roll;
    float marks;

    do {
        cout<<"\n1. Accept Information";
        cout<<"\n2. Display Information";
        cout<<"\n3. Calculate Grade";
        cout<<"\n4. Exit";
        cout<<"\nEnter choice: ";
        cin>>choice;

        switch(choice) {

        case 1:
            cout<<"Enter Name: ";
            cin>>name;
            s.setName(name);

            cout<<"Enter Roll Number: ";
            cin>>roll;
            s.setRollNumber(roll);

            cout<<"Enter Marks: ";
            cin>>marks;
            s.setMarks(marks);
            break;

        case 2:
            s.display();
            break;

        case 3:
            s.calculateGrade();
            cout<<"Grade Calculated Successfully\n";
            break;

        case 4:
            break;

        default:
            cout<<"Invalid Choice\n";
        }

    } while(choice != 4);

}