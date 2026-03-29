#include<iostream>
using namespace std;

main()
{
    int a[50], n;
    bool special = true;

    cout << "Enter number of elements: ";
    cin >> n;

    cout <<"Enter elements: ";
    cin >> n;

    cout <<"Enter elements:  ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for(int i = 0; i <n; i++)
    {
        if(i % 2 == 0) // even index
        {
            if(a[i] % 2 != 0)
            {
                special = false;
                break;
            }
        }
        else  // odd index
        {
            if(a[i] % 2 == 0)
            {
                special = false;
                break;
            }
        }
    }
            if(special == true)
            cout << "true";
            else 
              cout << "false";

        return 0;      
}