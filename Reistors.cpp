#include<iostream>
using namespace std;

main()
{
 int n;
 cout << "Enter number of resistors: ";
cin >> n;

    double resistances[n];
    double totalResistances = 0.0;

    //Input resistor values
    for(int i = 0; i < n; i++)
    {
       cout << "Enter resistances " << i + 1 << " ( ohms) : ";
       cin >> resistances[i];
       totalResistances += resistances [i];
    cout << "Total resistances of the circuit: "<< totalResistances << " ohm" << endl;

    return 0;
}
}