#include<iostream>
using namespace std;

void swapByValue(int a,int b)
{
    int temp=a;
    a=b;
    b=temp;
}

void swapByAddress(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}

void swapByReference(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}

int main()
{
    int x=10,y=20;

    cout<<"Before swap: "<<x<<" "<<y<<endl;

    swapByValue(x,y);
    cout<<"After swapByValue: "<<x<<" "<<y<<endl;

    swapByAddress(&x,&y);
    cout<<"After swapByAddress: "<<x<<" "<<y<<endl;

    swapByReference(x,y);
    cout<<"After swapByReference: "<<x<<" "<<y<<endl;

    return 0;
}


/*

1. Explain how reference variables act as aliases and how that affects swapByReference()?
A. A reference variable is an alias for an existing variable so here "a" is another name for "x"
   and similarly "b" is another name for "y". so when these values are swapped, the original values
   also get swapped.

*/