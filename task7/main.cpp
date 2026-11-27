#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;

int main()
{
    ifstream input("students.txt");

    if (!input.is_open())
    {
        cout << "Error: Could not open students.txt" << endl;
        return 1;
    }

    string name;
    vector<string> students;

    while (getline(input, name))
    {
        if (!name.empty())
        {
            students.push_back(name);
        }
    }
    input.close();

    sort(students.begin(), students.end());

    cout << "Sorted Student Names:" << endl;
    for (size_t i = 0; i < students.size(); i++)
    {
        cout << students[i] << endl;
    }

    return 0;
}
