#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string name;
    int id;
    float grade;

    cout << "Enter Full Name: ";
    getline(cin, name);

    cout << "Enter Student ID: ";
    cin >> id;

    cout << "Enter Student Grade: ";
    cin >> grade;

    ofstream myfile("Student.txt");

    myfile << "Full Name: " << name << endl;
    myfile << "ID: " << id << endl;
    myfile << "Grade: " << grade << endl;

    myfile.close();

    cout << "Data saved successfully!";

    return 0;
}
