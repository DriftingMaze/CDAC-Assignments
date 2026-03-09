#include <iostream>
using namespace std;

class BankAccount{
    private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:

    void setAccountNumber(int acc){
        accountNumber=acc;
    }

    void setAccountHolderName(string name){
        accountHolderName=name;
    }

    void setBalance(double bal){
        balance=bal;
    }

    int getAccountNumber(){
        return accountNumber;
    }

    string getAccountHolderName(){
        return accountHolderName;
    }

    double getBalance(){
        return balance;
    }

    void deposit(double amount){
        balance=balance+amount;
        cout<<"Amount deposited successfully"<<endl;
    }

    void withdraw(double amount){
        if(amount<=balance){
            balance=balance-amount;
            cout<<"Withdrawal successful"<<endl;
        } else{
             cout<<"Insufficient balance"<<endl;
        }
    }

    void displayAccountDetails(){
    cout<<"\nAccount number: "<<accountNumber<<endl; 
    cout<<"Account holder name: "<<accountHolderName<<endl;
    cout<<"Balance: "<<balance<<endl;
    }
};

int main(){

    BankAccount acc;
    int choice;
    int accNo;
    string name;
    double amount;

    cout<<"Enter account number: ";
    cin>>accNo;
    acc.setAccountNumber(accNo);

    cout<<"Enter account holder name: ";
    cin>>name;
    acc.setAccountHolderName(name);

    acc.setBalance(0);

    do{
        cout<<"\n1.Deposit"<<endl;
        cout<<"2.Withdraw"<<endl;
        cout<<"3.Display account details"<<endl;
        cout<<"4.Exit"<<endl;
        cout<<"Enter choice:";
        cin>>choice;

    switch(choice){

    case 1:
        cout<<"Enter amount: ";
        cin>>amount;
        acc.deposit(amount);
        break;

    case 2:
        cout<<"Enter amount: ";
        cin>>amount;
        acc.withdraw(amount);
        break;

    case 3:
        acc.displayAccountDetails();
        break;

    case 4:
        cout<<"Program ended"<<endl;
        break;

    default:
        cout<<"Invalid choice"<<endl;

    }

    } while(choice!=4);

}