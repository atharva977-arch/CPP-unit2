#include <iostream>
using namespace std;

class Add
{
private:
    int a, b;

public:

    void getData()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    inline int sum()
    {
        return a + b;
    }
};

int main()
{
    Add obj;

    obj.getData();

    cout << "Addition = " << obj.sum();

    return 0;
}