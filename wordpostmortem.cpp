#include<iostream>
using namespace std;

main()
{
    char word[50]; // Array to store the word

    cout << "Enter a word: ";
    cin >> word; //Input the word

    cout << "Locations of each alphabet in the word: \n";
    for(int i = 0; word[i] != '\0'; i++)
    {
        cout << word[i] << "is at position " << i << endl;
    }
    return 0;
}