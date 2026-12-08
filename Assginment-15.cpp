#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string data;

    // Create and write file
    ofstream fout("document.txt", ios::out);
    fout << "Hello, Welcome to C++ File Handling";
    fout.close();

    // Append data
    ofstream app("document.txt", ios::app);
    app << "\nNew data added.";
    app.close();

    // Read file
    ifstream fin("document.txt", ios::in);

    cout << "File Contents:\n";

    while (getline(fin, data))
    {
        cout << data << endl;
    }

    fin.close();

    return 0;
}
