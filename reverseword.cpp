#include<iostream>
using namespace std;

int main()
{
    string str;

    cout << "Enter a string: ";
    getline(cin,str); // Take full line input 

    cout << "Reversed string:  ";

    //Loop from the last character to the first
    for(int i = str.length() - 1; i >= 0; i--)
    {
        cout << str[i];
    }
}