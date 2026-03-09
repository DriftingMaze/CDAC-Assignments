#include <iostream>
using namespace std;


class DivideByZero {};


int divide(int a, int b) throw(DivideByZero) {
    if(b == 0)
        throw DivideByZero();
    
    return a / b;
}

int main()
{
    int num, den;

    cout<<"Enter numerator: ";
    cin>>num;

    cout<<"Enter denominator: ";
    cin>>den;

    try 
    {
        try
        {
            int result = divide(num, den);
            cout<<"Result: "<<result<<endl;
        }
        catch(DivideByZero)
        {
            cout<<"Inside inner catch"<<endl;
            throw;   
        }
    }
    catch(DivideByZero)
    {
        cout<<"Handled in outer catch"<<endl;
    }

    return 0;
}