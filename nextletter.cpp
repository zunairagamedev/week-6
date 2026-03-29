#include<iostream>
using namespace std;

main()
{
    string str;

    cout << " Enter a string: ";
    getline(cin, str); // Take full line input

    //Loop through each character in the string
    for(int i = 0; i < str.length(); i++)
    {
        char c = str[i];

        // check if character is lowercase letter
        if (c >= 'a' && c <= 'z' )
        {
           if (c == 'z')
            str[i] = 'a'; // warp around
        
            else
         
               str[i] = c+1 ;
        }
        // Check if character is uppercase is uppercase letter
        else if (c >= 'A' && c <= 'Z')
        {
            if(c == 'Z' )
            str[i] = 'A';
            else
            str[i] = c + 1;
        }
        //other characters (like spaces, punctuation) remain the same
    }
        cout << "Output: "<< str << endl;

        return 0;
    }