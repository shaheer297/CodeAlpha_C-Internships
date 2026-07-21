#include <iostream>
#include <fstream>
using namespace std;
void registerUser()
{
    string username, password;
    string u, p;
    bool exist = false;
    cout << "\n Registration \n";
    cout << "Enter Username: ";
    cin >> username;
    ifstream file("users.txt");
    while(file >> u >> p)
    {
        if(username == u)
        {
            exist = true;
            break;
        }
    }
    file.close();
    if(exist)
    {
        cout << "Username already exists!\n";
        return;
    }
    cout << "Enter Password: ";
    cin >> password;
    ofstream write("users.txt", ios::app);
    write << username << " " << password << endl;
    write.close();
    cout << "Registration Successful!\n";
}
void loginUser()
{
    string username, password;
    string u, p;
    bool found = false;
    cout << "\n Login \n";
    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;
    ifstream file("users.txt");
    while(file >> u >> p)
    {
        if(username == u && password == p)
        {
            found = true;
            break;
        }
    }
    file.close();
    if(found)
        cout << "Login Successful. Welcome " << username << "!\n";
    else
        cout << "Invalid Username or Password!\n";
}
int main()
{
    int choice;
    while(true)
    {
        cout << "\n Login System \n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;
        if(choice == 1)
        {
            registerUser();
        }
        else if(choice == 2)
        {
            loginUser();
        }
        else if(choice == 3)
        {
            cout << "Program Closed.\n";
            break;
        }
        else
        {
            cout << "Invalid Choice!\n";
        }
    }
    return 0;
}
