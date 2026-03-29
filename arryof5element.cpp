#include<iostream>
using namespace std;

main()
{
    int numbers[5];
    for(int count = 0; count <5; count = count +1)
    {
        cout << "Enter Number: ";
        cin >> numbers[count];
    }
    cout << "The 1st element in arry is :  " << numbers[0]<< endl;
    cout << "The last element in arry is :  " << numbers[4]<< endl;
}