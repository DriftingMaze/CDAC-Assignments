#include<iostream>
using namespace std;

int main()
{
    int a = 90;

    int *ptr = &a;   // pointer
    int &ref = a;    // reference

    cout << "Initial value: " << a << endl;

    *ptr = 89;   
    cout << "After pointer change: " << a << endl;

    ref = 101;    // modify using reference
    cout << "After reference change: " << a << endl;

    return 0;
}

/*
1. Two differences between pointer and reference
A. a) Pointer stores the address of a variable, while reference is an alias (another name) for
      the same variable.
   b) Pointer can be reassigned to point to another variable, while reference cannot be changed 
      once initialized.

2. Why references cannot be reseated but pointers can
A  reference is permanently bound to a variable when it is created, so it must always refer to the
   same memory location while pointers store addresses and can be updated to point to different variables.

3. Why references cannot be NULL
A  reference must always refer to a valid variable when it is created. Allowing NULL would mean 
   the reference refers to nothing, which breaks the idea of it being an alias to an existing variable.
*/