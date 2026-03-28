#include <iostream>
#include <cmath>

using namespace std;

class Equation {
public:
    virtual void findRoots() const = 0;
    virtual void showEquation() const = 0;
    virtual ~Equation() {}
};

class LinearEquation : public Equation {
private:
    double a;
    double b;

public:
    LinearEquation() : a(0), b(0) {}

    LinearEquation(double a, double b) : a(a), b(b) {}

    void showEquation() const override {
        cout << "Linear equation: " << a << "x + " << b << " = 0" << endl;
    }

    void findRoots() const override {
        if (a == 0) {
            if (b == 0) {
                cout << "Infinite number of solutions." << endl;
            }
            else {
                cout << "No solution." << endl;
            }
        }
        else {
            double x = -b / a;
            cout << "Root: x = " << x << endl;
        }
    }

    ~LinearEquation() override {}
};

class QuadraticEquation : public Equation {
private:
    double a;
    double b;
    double c;

public:
    QuadraticEquation() : a(0), b(0), c(0) {}

    QuadraticEquation(double a, double b, double c) : a(a), b(b), c(c) {}

    void showEquation() const override {
        cout << "Quadratic equation: " << a << "x^2 + " << b << "x + " << c << " = 0" << endl;
    }

    void findRoots() const override {
        if (a == 0) {
            cout << "This is not a quadratic equation." << endl;

            if (b == 0) {
                if (c == 0) {
                    cout << "Infinite number of solutions." << endl;
                }
                else {
                    cout << "No solution." << endl;
                }
            }
            else {
                double x = -c / b;
                cout << "Linear root: x = " << x << endl;
            }

            return;
        }

        double d = b * b - 4 * a * c;

        cout << "Discriminant: D = " << d << endl;

        if (d > 0) {
            double x1 = (-b + sqrt(d)) / (2 * a);
            double x2 = (-b - sqrt(d)) / (2 * a);
            cout << "Two roots: x1 = " << x1 << ", x2 = " << x2 << endl;
        }
        else if (d == 0) {
            double x = -b / (2 * a);
            cout << "One root: x = " << x << endl;
        }
        else {
            cout << "No real roots." << endl;
        }
    }

    ~QuadraticEquation() override {}
};

int main() {
    Equation* equations[3];

    equations[0] = new LinearEquation(2, -4);
    equations[1] = new QuadraticEquation(1, -5, 6);
    equations[2] = new QuadraticEquation(1, 2, 5);

    for (int i = 0; i < 3; i++) {
        equations[i]->showEquation();
        equations[i]->findRoots();
        cout << "------------------------" << endl;
    }

    for (int i = 0; i < 3; i++) {
        delete equations[i];
    }

    return 0;
}