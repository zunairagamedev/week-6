#include<iostream>
using namespace std;

int main()
{
    int coins[4]; //0: quarters, 1: dimes, 2:nickels, 3: pennies
    double totalDue;
    double totalMoney = 0.0;

    // Take input for coins
    cout << "Enter number of quarters, dimes, nickels, and pennies: ";
    for(int i = 0; i < 4; i++)
    {
        cin >> coins[i];
    }
    // Take input for total ddue
    cout << "Enter total amount due: ";
    cin >> totalDue;

    //Calculate total money in dollars
    totalMoney = coins[0] * 0.25 + coins[1] * 0.10 + coins[2]* 0.05 + coins[3] * 0.01;

    //Check if enough money
    if(totalMoney >= totalDue)
     cout <<"true" << endl;
     else
      cout << "false" << endl;

    return 0; 
}    