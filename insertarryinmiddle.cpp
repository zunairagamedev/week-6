#include<iostream>
using namespace std;

main()
{
    int arr1[2]; // first array(always 2 elements)
    int n;       // size of second array

    cout << "Enter 2 elements of first array:  ";
    for(int i = 0; i <2; i++)
    {
        cin >> arr1[i];
    }
    cout << "Enter size of second array: ";
    cin >> n;

    int arr2[100];

    cout << "Enter elements of second array: ";
    for(int i = 0; i <n; i++)
    {
        cin >> arr2[i];
    }
    // Result array size = 2 + n
    int result[102];

    //Insert first element of arr1
    result[0] = arr1[0];

    //Insert second array in  the middle
    for(int i = 0; i < n; i++)
    {
        result[i + 1] = arr2[i];
    }
    // Insert last element of arr1
    result[n + 1] = arr1[1];

    //Display result 
    cout << "Result array: ";
    for(int i = 0; i < n+2 ; i++)
    {
        cout << result[i] << " ";
    }
    return 0;
}