#include <iostream>
using namespace std;

template <class T>
class Data
{
    T value;

public:
    void getData()
    {
        cout << "Enter value: ";
        cin >> value;
    }

    void display()
    {
        cout << "Value: " << value << endl;
    }
};

int main()
{
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    d1.getData();
    d2.getData();
    d3.getData();

    d1.display();
    d2.display();
    d3.display();

    return 0;
}
