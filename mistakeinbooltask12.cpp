#include<iostream>
using namespace std;

main()
// Function to check pattern: even indices even, odd indiced odd
bool check (int a[], int n)
{
    for(int i = 0; i <n; i++)
    {
        if(i % 2 == 0 && a [i] % 2 !=0)
        {
            return false;
        }
        if(i % 2 != 0 && a[i] % 2 == 0)
        {
            return false;
        }
    }
        return true;
    
        {
            int a[50], n;

            cout << "Enter number of elements :  ";
            cin >> n;

            cout << "Enter elements: ";
            for(int i = 0; i < n; i++)
            {
                cin >> a[i];
            }
            if(check(a, n))
            cout << "true";
            else
              cout << "false";
              return 0;
        }    

}
