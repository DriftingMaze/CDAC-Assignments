#include<iostream>
using namespace std;

class TollBooth {
private:
    int totalVehicles;
    double totalRevenue;

public:
    TollBooth()
    {
        totalVehicles = 0;
        totalRevenue = 0;
    }

    void reset()
    {
        totalVehicles = 0;
        totalRevenue = 0;
        cout<<"Booth Reset"<<endl;
    }

    void vehiclePayingToll(int vehicleType,double tollAmount)
    {
        totalVehicles = totalVehicles + 1;
        totalRevenue = totalRevenue + tollAmount;
    }

    int getTotalVehicles()
    {
        return totalVehicles;
    }

    double getTotalRevenue()
    {
        return totalRevenue;
    }
};

int main()
{
    TollBooth t;
    int choice;

    do
    {
        cout<<"1. Add Standard Car"<<endl;
        cout<<"2. Add Truck"<<endl;
        cout<<"3. Add Bus"<<endl;
        cout<<"4. Display Total Vehicles"<<endl;
        cout<<"5. Display Total Revenue"<<endl;
        cout<<"6. Reset Booth"<<endl;
        cout<<"7. Exit"<<endl;
        cout<<"Enter Choice:";
        cin>>choice;

        switch(choice) {

        case 1:
            t.vehiclePayingToll(1,100);
            cout<<"Standard car added"<<endl;
            break;

        case 2:
            t.vehiclePayingToll(2,200);
            cout<<"Truck added"<<endl;
            break;

        case 3:
            t.vehiclePayingToll(3,350);
            cout<<"Bus added"<<endl;
            break;

        case 4:
            cout<<"Total vehicles:"<<t.getTotalVehicles()<<endl;
            break;

        case 5:
            cout<<"Total revenue:"<<t.getTotalRevenue()<<endl;
            break;

        case 6:
            t.reset();
            break;

        case 7:
            cout<<"Program ended"<<endl;
            break;

        default:
            cout<<"Invalid choice"<<endl;
        }

    } while(choice!=7);
}