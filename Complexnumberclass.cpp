#include <iostream>
using namespace std;

class Complex
{
private:
    int real, imag;

public:

    Complex()
    {
        real = 0;
        imag = 0;
    }

    friend istream &operator>>(istream &in, Complex &c)
    {
        cout << "Enter real part: ";
        in >> c.real;
        cout << "Enter imaginary part: ";
        in >> c.imag;
        return in;
    }

    friend ostream &operator<<(ostream &out, Complex &c)
    {
        out << c.real << " + " << c.imag << "i";
        return out;
    }

    Complex operator+(Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    Complex operator*(Complex c)
    {
        Complex temp;
        temp.real = real * c.real - imag * c.imag;
        temp.imag = real * c.imag + imag * c.real;
        return temp;
    }
};

int main()
{
    Complex c1, c2, sum, mul;

    cout << "Enter first complex number\n";
    cin >> c1;

    cout << "Enter second complex number\n";
    cin >> c2;

    sum = c1 + c2;
    mul = c1 * c2;

    cout << "Addition = " << sum << endl;
    cout << "Multiplication = " << mul << endl;

    return 0;
}