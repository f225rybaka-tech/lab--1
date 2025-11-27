//#include <iostream>
//#include <cmath>
//using namespace std;
//
//class Functions {
//private:
//    double x, y, z;
//
//public:
//    Functions(double x_, double y_, double z_) {
//        x = x_;
//        y = y_;
//        z = z_;
//    }
//    double funcB() {
//        double part1 = (x + y) / pow(fabs(z), 0.34);
//        double part2 = y * y / 6.0;      // 3! = 6
//        double part3 = z * z * z / 120.0; // 5! = 120
//        double part4 = exp(x - y) / (z + y);
//
//        return 1 - part1 + part2 + part3 + part4;
//    }
//    double funcA(double b) {
//        double sqrtTerm = sqrt(fabs(x * x - b));
//        double part1 = y - sqrtTerm;
//        double part2 = (y - x * x) / (z + 4 * y * y);
//        double inside = fabs(part1 * part2);
//
//        if (inside <= 0) {
//            cout << "Помилка: логарифм від невід'ємного числа!" << endl;
//            return NAN;
//        }
//        double result = log(pow(inside, 2.0 / 3.0));
//        return result;
//    }
//
//    void printValues() {
//        cout << "x = " << x << ", y = " << y << ", z = " << z << endl;
//    }
//};
//
//int main() {
//    double x = 0.48 * 7;
//    double y = 0.47 * 7;
//    double z = -1.32 * 7;
//    Functions f(x, y, z);
//    f.printValues();
//    double b = f.funcB();
//    double A = f.funcA(b);
//    cout << "b(x,y,z)   = " << b << endl;
//    cout << "a(x,y,z,b) = " << A << endl;
//    return 0;
//}



#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class Functions {
private:
    double y, z;

public:
    Functions(double y_, double z_) {
        y = y_;
        z = z_;
    }
    double funcB(double x) {
        double part1 = (x + y) / pow(fabs(z), 0.34);
        double part2 = y * y / 6.0;
        double part3 = z * z * z / 120.0;
        double part4 = exp(x - y) / (z + y);
        return 1 - part1 + part2 + part3 + part4;
    }
    double funcA(double x, double b) {
        double sqrtTerm = sqrt(fabs(x * x - b));
        double part1 = y - sqrtTerm;
        double part2 = (y - x * x) / (z + 4 * y * y);
        double inside = fabs(part1 * part2);
        if (inside <= 0) {
            cout << "Помилка: логарифм від невід'ємного числа!" << endl;
            return NAN;
        }
        double result = log(pow(inside, 2.0 / 3.0));
        return result;
    }
};

int main() {
    double y = 0.47 * 7;
    double z = -1.32 * 7;
    Functions F(y, z);
    double xp = -1.0;
    double xk = 1.0;
    double dx = 0.2;
    cout << fixed << setprecision(6);
    cout << "     x          a(x)               b(x)\n";
    cout << "--------------------------------------------------------\n";
    for (double x = xp; x <= xk; x += dx) {
        double b = F.funcB(x);
        double a = F.funcA(x, b);
        cout << setw(7) << x
            << "   " << setw(12) << a
            << "   " << setw(12) << b << endl;
    }
    return 0;
}