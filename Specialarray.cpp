#include<iostream>
using namespace std;

main()
{
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];

    //Input array
    for(int i = 0; i < n; i++)
    {
        cout << "Enter element " << i << " : ";
        cin >> arr[i];
    }
    bool isSpecial = true;

    //Check condition
    for(int i = 0; i < n; i++)
    {
        // even index should have even number
        if(i % 2 == 0 && arr[i] % 2 !=0 )
        {
            isSpecial = false;
            break;
        }

        //odd index should have odd number
        if(i %  2 != 0 && arr[i] % 2 == 0)
        {
            isSpecial = false;
            break;
        }
    }
}