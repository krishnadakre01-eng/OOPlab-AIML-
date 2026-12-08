#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int roll;
    string name;

    ofstream fout("student.txt");

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Name: ";
    cin >> name;

    fout << roll << " " << name << endl;
    fout.close();

    ifstream fin("student.txt");

    cout << "\nStudent Records:\n";

    fin >> roll >> name;

    cout << "Roll Number: " << roll << endl;
    cout << "Name: " << name << endl;

    fin.close();

    return 0;
}
