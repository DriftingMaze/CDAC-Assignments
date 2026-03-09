#include<iostream>
using namespace std;

class Matrix{
    int **m;
    int rows, cols;

public:

    Matrix(int r=2,int c=2){
        rows=r;
        cols=c;
        m=new int*[rows];
        for(int i=0;i<rows;i++)
            m[i]=new int[cols]{0}; 
    }

    Matrix(const Matrix &obj){
        rows=obj.rows;
        cols=obj.cols;
        m=new int*[rows];
        for(int i=0;i<rows;i++){
            m[i]=new int[cols];
            for(int j=0;j<cols;j++)
                m[i][j]=obj.m[i][j];
        }
    }

    Matrix& operator=(const Matrix &obj){
        if(this!=&obj){
            for(int i=0;i<rows;i++)
                delete[] m[i];
            delete[] m;

            rows=obj.rows;
            cols=obj.cols;
            m=new int*[rows];
            for(int i=0;i<rows;i++){
                m[i]=new int[cols];
                for(int j=0;j<cols;j++)
                    m[i][j]=obj.m[i][j];
            }
        }
        return *this;
    }

    ~Matrix(){
        for(int i=0;i<rows;i++)
            delete[] m[i];
        delete[] m;
    }

    friend istream& operator>>(istream &in, Matrix &obj){
        cout<<"Enter elements:"<<endl;
        for(int i=0;i<obj.rows;i++)
            for(int j=0;j<obj.cols;j++)
                in>>obj.m[i][j];
        return in;
    }

    friend ostream& operator<<(ostream &out, Matrix &obj){
        for(int i=0;i<obj.rows;i++){
            for(int j=0;j<obj.cols;j++)
                out<<obj.m[i][j]<<" ";
            out<<endl;
        }
        return out;
    }

    Matrix operator+(Matrix &obj){
        Matrix temp(rows,cols);
        for(int i=0;i<rows;i++)
            for(int j=0;j<cols;j++)
                temp.m[i][j]=m[i][j]+obj.m[i][j];
        return temp;
    }

    bool operator==(Matrix &obj){
        for(int i=0;i<rows;i++)
            for(int j=0;j<cols;j++)
                if(m[i][j]!=obj.m[i][j])
                    return false;
        return true;
    }
};

int main(){
    Matrix m1(2,2), m2(2,2), m3;

    cout<<"Matrix 1:"<<endl;
    cin>>m1;

    cout<<"Matrix 2:"<<endl;
    cin>>m2;

    m3=m1+m2;

    cout<<"Matrix 1:"<<endl<<m1;
    cout<<"Matrix 2:"<<endl<<m2;

    cout<<"Addition:"<<endl<<m3;

    if(m1==m2)
        cout<<"Matrices are equal"<<endl;
    else
        cout<<"Matrices are not equal"<<endl;

    return 0;
}