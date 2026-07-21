#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string name;
    int accountNo;
    float balance = 0, amount;
    int choice;
    ofstream file("transactions.txt", ios::app);
    cout << " Banking System " << endl;
    cout << "Enter Your Name: ";
    cin >> name;
    cout << "Enter Account Number: ";
    cin >> accountNo;
    do
    {
        cout << "\n1. Deposit Money";
        cout << "\n2. Withdraw Money";
        cout << "\n3. Check Balance";
        cout << "\n4. View Transaction History";
        cout << "\n5. Exit";
        cout << "\n\nEnter Choice: ";
        cin >> choice;
        if(choice == 1)
        {
            cout << "Enter Amount: ";
            cin >> amount;
            balance = balance + amount;
            file << "Deposited: " << amount << endl;
            cout << "Money Deposited Successfully." << endl;
        }
        else if(choice == 2)
        {
            cout << "Enter Amount: ";
            cin >> amount;
            if(amount <= balance)
            {
                balance = balance - amount;
                file << "Withdrawn: " << amount << endl;
                cout << "Money Withdrawn Successfully." << endl;
            }
            else
            {
                cout << "Insufficient Balance!" << endl;
            }
        }
        else if(choice == 3)
        {
            cout << "Current Balance: " << balance << endl;
        }
        else if(choice == 4)
        {
            file.close();
            ifstream read("transactions.txt");
            string line;
            cout << "\n Transaction History \n";
            while(getline(read, line))
            {
                cout << line << endl;
            }
            read.close();
            file.open("transactions.txt", ios::app);
        }
        else if(choice == 5)
        {
            cout << "\nThank You!" << endl;
        }
        else
        {
            cout << "Invalid Choice!" << endl;
        }

    } while(choice != 5);

    file.close();
    return 0;
}
