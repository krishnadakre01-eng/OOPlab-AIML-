#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int id;
    string name;

    ofstream fout("employee.txt");

    cout << "Enter Employee ID: ";
    cin >> id;

    cout << "Enter Employee Name: ";
    cin >> name;

    fout << id << " " << name << endl;
    fout.close();

    ifstream fin("employee.txt");

    cout << "\nEmployee Details:\n";

    fin >> id >> name;

    cout << "Employee ID: " << id << endl;
    cout << "Employee Name: " << name << endl;

    fin.close();

    return 0;
}
