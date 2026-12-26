#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    int length = 0;

    cout << "Enter a string: ";
    getline(cin, str);

    for(int i = 0; str[i] != '\0'; i++)
    {
        length++;
    }

    cout << "Length of string = " << length;

    return 0;
}