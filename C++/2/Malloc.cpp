#include<iostream>
#include<stdlib.h>
using namespace std;

int main()
{
    int *arr = (int*) malloc(5 * sizeof(int));  

    cout<<"Enter 5 integers:"<<endl;

    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    cout<<"Entered values:"<<endl;

    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }

    free(arr);   

    return 0;
}


/*
1. Why constructors are not called when using malloc
A. malloc is a C function that only allocates raw memory.
   It does not know anything about C++ objects or constructors, so it cannot call constructors 
   automatically.

2. Why new is preferred in C++
A. new is a C++ operator designed for object creation.
   It allocates memory AND calls the constructor of the object, making it safer and 
   suitable for object-oriented programming.

3. Difference in return types and initialization
A. a) malloc returns a void* pointer and requires type casting.
   b) new returns the correct data type pointer automatically.
   c) new can also initialize objects, while malloc only allocates memory.

4. Why malloc cannot initialize complex types
A. Complex types like classes require constructors to initialize their members properly. Since 
   malloc only allocates raw memory and does not call constructors, complex objects cannot be 
   properly initialized using malloc.
*/