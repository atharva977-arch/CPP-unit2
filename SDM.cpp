#include <iostream>
using namespace std;

class Demo
{
private:
    static int count;

public:

    static void show()
    {
        count++;
        cout << "Count = " << count << endl;
    }
};

int Demo::count = 0;

int main()
{
    Demo::show();
    Demo::show();
    Demo::show();

    return 0;
}