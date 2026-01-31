#include <iostream>
using namespace std;


double& largestFraction(double &f1, double &f2, double &f3) {
    if (f1 >= f2 && f1 >= f3)
        return f1;
    else if (f2 >= f1 && f2 >= f3)
        return f2;
    else
        return f3;
}

int main() {
    double a, b, c, d, e, f;

    cout << "Enter numerator and denominator of first fraction: ";
    cin >> a >> b;

    cout << "Enter numerator and denominator of second fraction: ";
    cin >> c >> d;

    cout << "Enter numerator and denominator of third fraction: ";
    cin >> e >> f;

    double frac1 = a / b;
    double frac2 = c / d;
    double frac3 = e / f;

    double &largest = largestFraction(frac1, frac2, frac3);

    cout << "The largest fraction is: " << largest << endl;

    return 0;
}
