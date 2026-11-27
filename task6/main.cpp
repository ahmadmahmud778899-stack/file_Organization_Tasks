#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream org("original.txt");
    ofstream temp("temp.txt");

    int x = 40;
    int num;

    while (org >> num)
    {
        if (num != x)
        {
            temp << num << endl;
        }
    }

    org.close();
    temp.close();

    remove("original.txt");
    rename("temp.txt", "original.txt");

    return 0;
}
