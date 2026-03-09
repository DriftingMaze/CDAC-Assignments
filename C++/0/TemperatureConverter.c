#include <stdio.h>

float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);

int main() {

    float c = 45.0;
    float f = 150.0;

    printf("%.2f Celsius converted to Fahrenheit is: %.2f\n", c, celsiusToFahrenheit(c));
    printf("%.2f Fahrenheit converted to Celsius is: %.2f", f, fahrenheitToCelsius(f));

    return 0;
}

float celsiusToFahrenheit(float c) {
    return (c * 9/5) + 32;
}

float fahrenheitToCelsius(float f) {
    return (f - 32) * 5/9;
}