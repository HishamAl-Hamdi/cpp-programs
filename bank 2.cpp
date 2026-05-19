#include<iostream>
using namespace std;

double balance = 1000;
int deposit = 0;
int withdraw = 0;
int password = 1234;
int choice = 0;

void display() //show the menu of ATM
{
    cout<<"*****Menu*****"<<endl;
    cout<<"1:Balance"<<endl;
    cout<<"2:Withdraw"<<endl;
    cout<<"3:Deposit"<<endl;
    cout<<"4:Exit"<<endl;
}

void process()
{
    cout<<"Enter your password: "<<endl;
    cin>>password;

    if(password == 1234)
    {
        do
        {
            display();
            cout<<endl;
            cout<<"Enter your choice: "<<endl;
            cin>>choice;

            switch(choice)
            {
                case 1:
                    cout<<"Your balance is "<<balance<<endl;
                    break;
                case 2:
                    cout<<"Note: Your balance is "<<balance<<endl;
                    cout<<"Enter the amount to withdraw: "<<endl;
                    cin>>withdraw;

                    if(withdraw > balance)
                    {
                        cout<<"Sorry, you cannot withdraw this amount."<<endl;
                    }
                    else
                    {
                        balance -= withdraw;
                        cout<<"Now your balance is "<<balance<<endl;
                    }
                    break;
                case 3:
                    cout<<"Your current balance is "<<balance<<endl;
                    cout<<"Enter the amount to deposit: "<<endl;
                    cin>>deposit;    

                    balance += deposit;
                    cout<<"Your new balance is "<<balance<<endl;
                    break;
                case 4:
                    cout<<"Thank you!"<<endl;
                    break;
                default:
                    cout<<"Invalid choice. Please try again."<<endl;
                    break;
            }
            cout<<endl;
        } while(choice != 4);
    }
    else
    {
        char option = 'o';
        cout<<"Password is incorrect. Do you want to try again? Enter [Y] for Yes or [N] for No"<<endl;
        cin>>option;

        if(option == 'Y' || option == 'y')
        {
            process();
        }
        else
        {
            cout<<"Thank you!"<<endl;
        }
    }
}

int main()
{
    process();
    
    return 0;
}
