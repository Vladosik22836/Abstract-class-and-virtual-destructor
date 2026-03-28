#include <iostream>
using namespace std;

template <typename T1, typename T2>
class base {
protected:
    T1 value1;
    T2 value2;

public:
    base() : value1(), value2() {
        cout << "Base default constructor\n";
    }

    base(T1 v1, T2 v2) : value1(v1), value2(v2) {
        cout << "Base parameterized constructor\n";
    }

    base(const base& other) : value1(other.value1), value2(other.value2) {
        cout << "Base copy constructor\n";
    }

    ~base() {
        cout << "Base destructor\n";
    }

    void setValue1(T1 v1) {
        value1 = v1;
    }

    void setValue2(T2 v2) {
        value2 = v2;
    }

    T1 getValue1() const {
        return value1;
    }

    T2 getValue2() const {
        return value2;
    }

    void show() const {
        cout << "value1 = " << value1 << ", value2 = " << value2 << endl;
    }
};

template <typename T1, typename T2, typename T3, typename T4>
class child : public base<T1, T2> {
protected:
    T3 value3;
    T4 value4;

public:
    child() : base<T1, T2>(), value3(), value4() {
        cout << "Child default constructor\n";
    }

    child(T1 v1, T2 v2, T3 v3, T4 v4)
        : base<T1, T2>(v1, v2), value3(v3), value4(v4) {
        cout << "Child parameterized constructor\n";
    }

    child(const child& other)
        : base<T1, T2>(other), value3(other.value3), value4(other.value4) {
        cout << "Child copy constructor\n";
    }

    ~child() {
        cout << "Child destructor\n";
    }

    void setValue3(T3 v3) {
        value3 = v3;
    }

    void setValue4(T4 v4) {
        value4 = v4;
    }

    T3 getValue3() const {
        return value3;
    }

    T4 getValue4() const {
        return value4;
    }

    void show() const {
        cout << "value1 = " << this->value1
            << ", value2 = " << this->value2
            << ", value3 = " << value3
            << ", value4 = " << value4 << endl;
    }
};

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
class child2 : public child<T1, T2, T3, T4> {
protected:
    T5 value5;
    T6 value6;

public:
    child2() : child<T1, T2, T3, T4>(), value5(), value6() {
        cout << "Child2 default constructor\n";
    }

    child2(T1 v1, T2 v2, T3 v3, T4 v4, T5 v5, T6 v6)
        : child<T1, T2, T3, T4>(v1, v2, v3, v4), value5(v5), value6(v6) {
        cout << "Child2 parameterized constructor\n";
    }

    child2(const child2& other)
        : child<T1, T2, T3, T4>(other), value5(other.value5), value6(other.value6) {
        cout << "Child2 copy constructor\n";
    }

    ~child2() {
        cout << "Child2 destructor\n";
    }

    void setValue5(T5 v5) {
        value5 = v5;
    }

    void setValue6(T6 v6) {
        value6 = v6;
    }

    T5 getValue5() const {
        return value5;
    }

    T6 getValue6() const {
        return value6;
    }

    void show() const {
        cout << "value1 = " << this->value1
            << ", value2 = " << this->value2
            << ", value3 = " << this->value3
            << ", value4 = " << this->value4
            << ", value5 = " << value5
            << ", value6 = " << value6 << endl;
    }
};

int main() {
    cout << "=== Object base ===\n";
    base<int, double> b(10, 5.5);
    b.show();

    cout << "\n=== Object child ===\n";
    child<int, double, char, string> c(20, 3.14, 'A', "Hello");
    c.show();

    cout << "\n=== Object child2 ===\n";
    child2<int, double, char, string, bool, float> c2(30, 2.71, 'B', "World", true, 9.99f);
    c2.show();

    cout << "\n=== Testing setters ===\n";
    c2.setValue1(100);
    c2.setValue2(200.5);
    c2.setValue3('Z');
    c2.setValue4("Updated");
    c2.setValue5(false);
    c2.setValue6(15.75f);

    c2.show();

    cout << "\n=== Copy object child2 ===\n";
    child2<int, double, char, string, bool, float> copyC2(c2);
    copyC2.show();

    return 0;
}