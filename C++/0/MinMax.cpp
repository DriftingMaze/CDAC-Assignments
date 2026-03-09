#include <iostream>
using namespace std;

void findMinMax(int a, int b, int c, int &minVal, int &maxVal) {

    minVal = a;
    maxVal = a;

    if (b < minVal)
        minVal = b;
    if (b > maxVal)
        maxVal = b;

    if (c < minVal)
        minVal = c;
    if (c > maxVal)
        maxVal = c;
}

int main() {
    int num1 = 5, num2 = 39, num3 = 38;
    int lo, hi;

    findMinMax(num1, num2, num3, lo, hi);

    cout << "Minimum: " << lo << endl;
    cout << "Maximum: " << hi << endl;

    return 0;
}