#include<iostream>
#include<cstring>
using namespace std;

class String{
    char *str;

public:

    String(){
        str=new char[1];
        str[0]='\0';
    }

    String(const char *s){
        str=new char[strlen(s)+1];
        strcpy(str,s);
    }

    String(const String &s){
        str=new char[strlen(s.str)+1];
        strcpy(str,s.str);
    }

    ~String(){
        delete[] str;
    }

    String& operator=(const String &s){
        if(this!=&s){
            delete[] str;
            str=new char[strlen(s.str)+1];
            strcpy(str,s.str);
        }
        return *this;
    }

    String operator+(const String &s){
        String temp;
        delete[] temp.str;
        temp.str=new char[strlen(str)+strlen(s.str)+2];
        strcpy(temp.str,str);
        strcat(temp.str," ");
        strcat(temp.str,s.str);
        return temp;
    }

    friend ostream& operator<<(ostream &out,const String &s){
        out<<s.str;
        return out;
    }

    friend istream& operator>>(istream &in,String &s){
        char temp[100];
        in.getline(temp,100);
        delete[] s.str;
        s.str=new char[strlen(temp)+1];
        strcpy(s.str,temp);
        return in;
    }
};

int main(){

    String s1,s2,s3;

    cout<<"Enter first string:"<<endl;
    cin>>s1;

    cout<<"Enter second string:"<<endl;
    cin>>s2;

    s3=s1+s2;

    cout<<"First string:"<<s1<<endl;
    cout<<"Second string:"<<s2<<endl;
    cout<<"Concatenated string:"<<s3<<endl;

    return 0;
}