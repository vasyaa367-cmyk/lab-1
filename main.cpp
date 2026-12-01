#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class B {
private:
    double x;
    double y;
    double z;

public:
    B(double x1, double y1, double z1)
        : x(x1), y(y1), z(z1) {
    }

    double calculate() {
        return (2 * z + cos(pow(fabs(y - 3 * x), 1.0 / 3.0)))
            / (2.1 + pow(sin(pow(fabs(pow(z, 3) - y), 0.2)), 2))
            + pow(log(fabs((z - x) / (z + y))), 2);
    }
};

class A {
private:
    double x;
    double y;
    double z;
    double b;

public:
    A(double x1, double y1, double z1, double b1)
        : x(x1), y(y1), z(z1), b(b1) {
    }

    double calculate() {
        return pow(fabs(x), 0.43)
            + (exp(y - x) + sqrt(pow(fabs(pow(y, 2) + b), 0.22)))
            / (1 + pow(x, 2) * fabs(y - pow(tan(z), 2)));
    }
};

int main() {

    cout << "1:" << endl;

    double x = 0.48 * 2;
    double y = 0.47 * 2;
    double z = -1.32 * 2;

    B objectB(x, y, z);
    double resultB = objectB.calculate();

    A objectA(x, y, z, resultB);
    double resultA = objectA.calculate();

    cout << "b = " << resultB << endl;
    cout << "a = " << resultA << endl;

    cout << endl;

    cout << "2:" << endl;

    for (x = -1; x <= 1; x += 0.2) {

        B objectB(x, y, z);
        double resultB = objectB.calculate();

        A objectA(x, y, z, resultB);
        double resultA = objectA.calculate();

        cout << setw(14) << "x = " << x << setw(14) << "b = " << resultB << setw(14) << "a = " << resultA << endl;
    }

    return 0;
}
