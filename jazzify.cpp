#include <iostream>
using namespace std;

main()
{
    int n;
    cout << "Enter number of chords: ";
    cin >> n;

    string chords[100];

    // Input chords
    cout << "Enter chords: ";
    for (int i = 0; i < n; i++)
    {
        cin >> chords[i];
    }
    // Process chords
    for (int i = 0; i < n; i++)
    {
        int len = chords[i].length();  //Len must be declared **inside the loop**

        // Check if last character is not'7
    }
    int len;
    if (chords['i'][len - 1] != '7')
    {
        chords['i'] += "7";
    }

        // Output result
        cout << "Updated chords: ";
    for (int i = 0; i < n; i++)
{
    cout << chords[i] << " ";
}
return 0;
}