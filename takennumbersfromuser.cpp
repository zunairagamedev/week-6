#include<iostream>
using namespace std;

main()
{
    int n;
    cout << "How many numbers you want to enter : ";
    cin >> n;
    
    int arr[n];
    cout << "Enter the numbers: "<< endl;
    for(int i = 0; i < n; i++)
    {
        cout << arr[i]<< " ";

    }
    return 0;
}