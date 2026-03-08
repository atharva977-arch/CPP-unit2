#include <iostream>
#include <string>
using namespace std;

class Patient
{
private:
    int bill;
    string date;

public:
    // Default constructor
    Patient()
    {
        bill = 0;
        date = "Not Assigned";
    }

    // Parameterized constructor
    Patient(int b, string d)
    {
        bill = b;
        date = d;
    }

    void display()
    {
        cout << "Billing Amount: " << bill << endl;
        cout << "Appointment Date: " << date << endl;
    }
};

int main()
{
    Patient p1;                     // Default constructor
    Patient p2(2500, "12-03-2026"); // Parameterized constructor

    cout << "Default Constructor Details\n";
    p1.display();

    cout << "\nParameterized Constructor Details\n";
    p2.display();

    return 0;
}