#include <iostream>
using namespace std;

class Test
{
private:
    int num;

public:

    Test()
    {
        num = 10;
    }

    friend void display(Test t);
};

void display(Test t)
{
    cout << "Private number = " << t.num << endl;
}

int main()
{
    Test t1;

    display(t1);

    return 0;
}