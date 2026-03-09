#include <iostream>
#include <iomanip>
using namespace std;

const float PI = 3.14159f;

float circleArea(float radius) {
    return PI * radius * radius;
}

float circlePerimeter(float radius) {
    return 2 * PI * radius;
}

int main() {
    float radius = 7.0f;
    //PI = 3.0f; error: assignment of read-only variable 'PI'

    cout<<fixed<<setprecision(4);

    cout<<"Area = "<<circleArea(radius)<<endl;
    cout<<"Perimeter = "<<circlePerimeter(radius)<<endl;

    return 0;
}