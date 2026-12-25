#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str, result = "";

    cout << "Enter a string: ";
    getline(cin, str);

    for(int i = 0; i < str.length(); i++)
    {
        if((str[i] >= 'A' && str[i] <= 'Z') ||
           (str[i] >= 'a' && str[i] <= 'z'))
        {
            result += str[i];
        }
    }

    cout << "String after removing non-alphabets: " << result;

    return 0;
}