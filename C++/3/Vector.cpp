#include<iostream>
using namespace std;

class Vector{
    int *arr;
    int size;

public:
    Vector(int s){
        size=s;
        arr=new int[size];
    }

    void setValues(){
        cout<<"Enter "<<size<<" elements:"<<endl;
        for(int i=0;i<size;i++)
            cin>>arr[i];
    }

    int& operator[](int index){
        return arr[index];
    }

    int operator()(){
        int sum=0;
        for(int i=0;i<size;i++)
            sum+=arr[i];
        return sum;
    }
};

int main(){
    Vector v(5);

    v.setValues();

    v[2]=50;  

    cout<<"Updated elements:"<<endl;
    for(int i=0;i<5;i++)
        cout<<v[i]<<" ";

    cout<<endl;

    cout<<"Sum of elements="<<v()<<endl;

    return 0;
}



/*

1. Explain difference between index and function-call operators
A. Index operator:
   a) Used to access a specific element of an object like an array.
   b) Example: v[2] accesses the element at index 2.

   Function-call operator:
   a) Allows an object to behave like a function.
   b) Example: v() calls operator() and here it returns the sum of all elements.

*/