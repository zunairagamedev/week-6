#include<iostream>
using namespace std;
// function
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
}

    

    {
            for (int i = 0; i < n; i++)
            {
                if (i %2 == 0 && a[i] % 2 !=0) 
                {
                    return false;
                }
                if (i % 2 != 0 && a [i] % 2 == 0)
            {
                return false;
            }
            }
            return true;
}
int main ()
{ 
            int a[50], n;

            cout << "Enter number of elements :  ";
            cin >> n;

            cout << "Enter elements: ";
            if(check(a, n))
            cout << "true";
            else
              cout << "false";
              return 0;
        
}           

