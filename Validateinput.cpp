#include<iostream>
using namespace std;

main()
{
    int n;

    cout << " How many numbers do you want to enter? ";
    cin >> n;

    int arr[n];
    int count = 0;

    for(int i = 0; i < n; i++)
    {
        int num;
        cout << "Enter number " << i + 1 << ":";
        cin >> num;

        // Check if number is already in array
        bool alreadyEntered = false;
        for (int j= 0; j < count; j++)
        {
            if (arr[j] == num)
            {
                alreadyEntered = true;
                break;
            }
        }
        if(alreadyEntered) 
        {
            cout << "Already Entered" << endl;
        } 
        else
        {
            arr[count] = num; // store the number
            count++;
    }
}
    // print all unique numbers entered
    cout << "\nNumbers entered: ";
    for(int i = 0; i < count; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}