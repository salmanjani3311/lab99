#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // 1) Write data to file
    ofstream fout("data.txt");
    if (!fout) {
        cerr << "Error: could not open data.txt for writing\n";
        return 1;
    }
    fout << "Alice 20 3.5\n";
    fout << "Bob 22 3.7\n";
    fout << "Charlie 21 3.9\n";
    fout.close();

    // 2) Read data from file and display
    ifstream fin("data.txt");
    if (!fin) {
        cerr << "Error: could not open data.txt for reading\n";
        return 1;
    }
    string name;
    int age;
    float gpa;
    cout << "Contents of data.txt:\n";
    while (fin >> name >> age >> gpa) {
        cout << name << " " << age << " " << gpa << endl;
    }
    fin.close();

    return 0;
}

