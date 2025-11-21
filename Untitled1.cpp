#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("data.txt");

    string name;
    int age;
    float gpa;

    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter age: ";
    cin >> age;

    cout << "Enter GPA: ";
    cin >> gpa;

    fout << name << " " << age << " " << gpa << endl;
    fout.close();

    ifstream fin("text.txt");

    while (fin >> name >> age >> gpa) {
        cout << name << " " << age << " " << gpa << endl;
    }

    fin.close();

    return 0;
}

