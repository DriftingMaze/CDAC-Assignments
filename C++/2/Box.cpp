#include<iostream>
using namespace std;

class Box
{
private:
    int length;
    int width;
    int height;

public:

    Box(int length,int width,int height)
    {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    void setDimensions(int length,int width,int height)
    {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    int volume()
    {
        return length * width * height;
    }
};

int main()
{
    Box b1(5,1,8);

    cout<<"Volume using constructor: " <<b1.volume() << endl;

    b1.setDimensions(9,67,15);

    cout<<"Volume after setDimensions: "<<b1.volume() << endl;

    return 0;
}


/*
1. Why must initialization happen before assignment?
A. Because initialization gives a variable its firt value when its created while assignment
   changes the value after the variable already exists.

2. When is initialization preferred over assignment? 
A. when creating const variables, reference variables and when when creating objects using constructors
*/