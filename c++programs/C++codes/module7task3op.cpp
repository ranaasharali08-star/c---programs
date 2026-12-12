#include <iostream>
#include <string>
using namespace std;
string nextLetter(string str)
{
    for(int i = 0; i < str.length(); i++)
    {
        if(str[i] == 'z')
        {
            str[i] = 'a';
        }
        else
        {
            str[i] = str[i] + 1;
        }
    }
    return str;
}

int main()
{
    string str;

    cout << "Enter string: ";
    cin >> str;

    cout << nextLetter(str);

    return 0;
}
