#include <iostream>
#include <iomanip>

using namespace std;

class NumarComplex {
private:
    double a;
    double b;

public:
    NumarComplex(double real = 0.0, double imag = 0.0) : a(real), b(imag) {}

    void afiseaza() const {
        cout << fixed << setprecision(2);
        if (b >= 0.0) {
            cout << a << " + " << b << "i";
        } else {
            cout << a << " - " << (-b) << "i";
        }
    }
};

int main() {
    return 0;
}