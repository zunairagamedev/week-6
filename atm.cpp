#include<iostream>
using namespace std;

main()
{
    int balance = 1000; // Initial balance
    int amount;
    int correctPIN = 1234;
    int pin;
    int choice;
    bool login = false;
    // PIN attempts using for loop
    for(int i = 0; i<3;i++)
    {

        cout << "Enter ATM PIN: ";
        cin>>pin;
        if(pin == correctPIN)
        {
            login = true;
            cout << "Login Successful\n";
            break;
        }
    
         else
        {
            cout<<"Incorrect PIN\n";
        }
    }
    //If login successful
     if(login == true)
    {
        while(true)
        {    
            cout << "\n---ATM Menue---\n";
            cout <<"1. Check Balance\n";
            cout << "2. Deposite Money\n";
            cout << "3. Withdraw Money\n";
            cout << "4.Exit\n";
            cout << "Enter your choice: ";
            cin  >>  choice;
            if(choice == 1)
            {
                cout << "Current Balance: "<< balance<<endl;
            }
            else if (choice == 2)
            {
                cout << "Enter amount to deposite: ";
                cin >> amount;
                balance = balance + amount;
                cout << "Update Balance: "<<balance<<endl;
            }
        
            else if (choice == 3)
            {
                cout << "Enter amount to withdraw: ";
                cin >> amount;
            
                if(amount <= balance && amount>0)
                {
                    balance = balance - amount;
                    cout << "Remaining Balance: "<<balance<<endl;
                }
                else
                {
                    cout<<"Insufficient Balance\n";
                }
            }
             else if (choice == 4)
            {
                cout << "Thank you for using ATM\n";
                break; // Exit the loop
            }
            else
            {
                cout << "Invalid choice\n" ;
            }
        }
    }
}

