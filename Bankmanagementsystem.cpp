#include <iostream>
#include<string>
#include<fstream>
using namespace std;
class BankAccount
{
    private:
    std::string name;
    double balance;

    public:
     BankAccount(std::string  accountName, double 
        initialBalance)
     :name (accountName),
     balance(initialBalance){}
         BankAccount()
    {
        name = "";
        balance = 0;
    }

    void saveToFile()
    {
        ofstream file("bank_account.txt");
        file << name << endl;
        file << balance;
        file.close();
    }

    bool loadFromFile()
    {
        ifstream file("bank_account.txt");

        if (!file)
        {
            return false;
        }

        getline(file, name);
        file >> balance;
        file.close();
        return true;
    }
    
    void deposit (double amount)
    {
        if (amount > 0)
        {
            balance += amount;
        }
    }

void withdraw (double amount)
{
    
{
    if (amount > 0 && amount <= balance)
    {
        balance -= amount;
    }
    else
    {
        std::cout << "Invalid amount or insufficient funds."
                  << std::endl;
    }
}
}
 void display()
    {
     std::cout<< "Account:" <<name << "\n Balance:$" << balance << 
     std::endl;
    }
 

}; 
bool login()
{
    int pin = 1234;
    int enteredPin;
    int attempts = 3;

    while (attempts > 0)
    {
        cout << "Enter your PIN: ";
        cin >> enteredPin;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid input!" << endl;
        }
        else if (enteredPin == pin)
        {
            cout << "Login Successful!" << endl;
            return true;
        }
        else
        {
            cout << "Incorrect PIN!" << endl;
        }

        attempts--;

        cout << "Attempts remaining: "
             << attempts << endl;
    }

    cout << "Account locked!" << endl;
    return false;
}
int main()
{
    
     if (!login())
    {
        return 0;
    }
        BankAccount account;

    if (!account.loadFromFile())
    {
        std::string name;
        double initialDeposit;

        std::cout << "Enter your name: " <<endl;
         std::cin >> name ;

        std::getline(std::cin, name);

        std::cout << "Enter initial deposit: " <<endl;
        std::cin >> initialDeposit;

        if (initialDeposit < 0)
{
    std::cout << "Initial deposit cannot be negative." << std::endl;
    return 1;
}

        account = BankAccount(name, initialDeposit);
        account.saveToFile();
    }
    else
    {
        std::cout << "Saved account loaded." << std::endl;
    }

    int choice;
    double amount;
    do
    {
      std::cout<<"\n 1. deposit "<<std::endl;
      std::cout<<"\n 2. withdraw "<<std::endl;
      std::cout<<"\n 3. Display Balance"<<std::endl;
      std::cout<<"\n 4. Exit"<<std::endl;
      std::cout<<"\n Enter your choice: "<<std::endl;
      std::cin>>choice;
       
      switch(choice)
      {
        case 1:
             std::cout<<"Enter deposit amount :";
             std::cin>>amount;
             account.deposit(amount);
             account.saveToFile();
             break;
        case 2:
            std::cout<<"Enter withdraw amount:";
            std::cin>>amount;
            account.withdraw (amount);
            account.saveToFile();
            break;
        case 3:
            account.display();
            break;
        case 4:
           break;
           default:
           std:: cout<<"Invalid choice.pleasse try agin."<<std::endl;

      }
    } while (choice != 4);

  return 0;
}