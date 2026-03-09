#include<iostream>
using namespace std;

class Inspector;

class Number{
private:
    int value;

public:
    Number(int v=0){
        value=v;
    }

    Number& operator=(const Number& n){
        value=n.value;
        return *this;
    }

    Number& operator++(){
        ++value;
        return *this;
    }

    Number operator++(int){
        Number temp=*this;
        value++;
        return temp;
    }

    friend bool operator>(Number,Number);
    friend class Inspector;
};

bool operator>(Number a,Number b){
    return a.value>b.value;
}

class Inspector{
public:
    void show(Number n){
        cout<<"Private value="<<n.value<<endl;
    }
};

int main(){
    Number n1(10),n2(20),n3;
    Inspector obj;

    cout<<"Initial values:"<<endl;
    obj.show(n1);
    obj.show(n2);

    ++n1;
    cout<<"After Pre Increment (++n1):"<<endl;
    obj.show(n1);

    n2++;
    cout<<"After Post Increment (n2++):"<<endl;
    obj.show(n2);

    n3=n1;
    cout<<"After assignment (n3=n1):"<<endl;
    obj.show(n3);

    if(n2>n1)
        cout<<"n2 is greater than n1"<<endl;
    else
        cout<<"n1 is greater than n2"<<endl;

    return 0;
}