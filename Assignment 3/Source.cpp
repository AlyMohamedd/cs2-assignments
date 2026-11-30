#include <iostream>
#include <string>
using namespace std;

struct linked_list
{
    linked_list* next;
    double accountbalance;
    int accountnumber;
    string accounttype;
    int cardnumber;
};

class Customer
{
    int c_id;
    string Arabic_n;
    string English_n;
    string Address;

public:

    Customer *next;

    Customer(int id, string a_name, string e_name, string address)
    {
        c_id = id;
        Arabic_n = a_name;
        Address = address;
        English_n = e_name;
    }

    ~Customer()
    {
        delete(next);
    }

    void Setcustomer_ID(int id)
    {
        c_id = id;
    }

    int Getcustomer_ID()
    {
        return c_id;
    }

    void SetEnglish_name(string e_name)
    {
        English_n = e_name;
    }

    string GetEnglish_Name()
    {
        return English_n;
    }

    void SetArabic_name(string A_name)
    {
        Arabic_n = A_name;
    }

    string GetArabic_name()
    {
        return Arabic_n;
    }

    void Setaddress(string address)
    {
        Address = address;
    }

    string Getaddress()
    {
        return Address;
    }
};

class Customers_list
{
    int size;
    Customer* head;

public:

    Customers_list()
    {
        size = 0;
    }

    ~Customers_list()
    {
        delete(head);
    }

    void Search_Customer(int id)
    {
        Customer* root = head;
        bool is_found = 0;
        while (root)
        {
            if (root->Getcustomer_ID() == id)
            {
                cout << "Customer has been found, his/her name is: " << root->GetEnglish_Name() << endl;
                is_found = 1;
                return;
            }
            root = root->next;
        }
        if (!is_found())cout << "Customer not found" << endl;
    }

    void Search_Customer(string Ename)
    {
        Customer* root = head;
        bool isFound = 0;
        while (root)
        {
            if (root->GetEnglish_Name() == Ename)
            {
                cout << "Customer has been found, his/her name is: " << root->GetEnglish_Name() << endl;
                isFound = 1;
                return;
            }
            root = root->next;
        }
        if (!isFound())
        {
            cout << "Customer has not been found";
        }
    }

    void AddCustomer()
    {
        int id;
        string E_name;
        string A_name;
        string address;

        cout << "Enter ID: ";
        cin >> id;
        cout << " Enter name in english: ";
        cin >> E_name;
        cout << "Enter name in arabic: ";
        cin >> A_name;
        cout << "Enter address: ";
        cin >> address;

        if (size == 0)
        {
            head = new Customer(id, A_name, E_name, address);
            size++;
        }
        else
        {
            Customers_list* t = new Customer(id, A_name, E_name, address);
            Customers_list* t2 = head;
            while (t2->next != NULL)
            {
                t2 = t2->next;
            }
            t2->next = t;
            size++;
        }
    }

    void RemoveCustomer(int id)
    {

        if (size == 0)
        {
            cout << "No customers have been found" << endl;
            return;
        }

        Customer* temp = head;

        if (temp->Getcustomer_ID() == id)
        {
            head = temp->next;
            cout << "Node has successfully been deleted" << endl;
            return;
        }

        while (temp->next != NULL)
        {
            if ((temp->next)->Getcustomer_ID() == id)
            {
                Customer* temp2 = temp->next;
                temp->next = temp2->next;
                delete(temp2);
                size--;
                cout << "Successfully Deleted" << endl;
                return;
            }
        }
        cout << "Customer not found" << endl;
    }
};

class Account
{
private:
    string Account_num;
    string Account_type;
    int Balance;
    int Card_num;
public:
    Account()
    {
        string Account_num = " ";
        string Account_type = " ";
        int Balance = 0.0;
        int Card_num = 0;
        
    }

    Account(int account_number, string type, double account_balance, int card_number)
    {
        Account_num = account_number;
        Account_type = type;
        Balance = account_balance;
        Card_num = card_number;
      
    }

    void SetAccountBalance(double account_balance)
    {
        Balance = account_balance;
    }

    double GetAccountBalance()
    {
        return Balance;
    }

    void SetAccountType(string type)
    {
        Account_type = type;
    }

    string GetAccountType()
    {
        return Account_type;
    }

    void SetCardNumber(int card_number)
    {
        Card_num = card_number;
    }

    int GetCardNumber()
    {
        return Card_num;
    }

    void CreateAccount()
    {
        string account_Type = " ";

        if (account_Type == "D")
        {
            Account_type = "Debit account";
        }

        if (account_Type == "C")
        {
            Account_type = "Credit account";
        }

        if (account_Type == "SA")
        {
            Account_type = "Savings Account";
        }

        cout << "The account balance is: ";
        cin >> Balance;
        cout << "The card number is: ";
        cin >> Card_num;
    }

    void Deposit(double Balance, int Account_num)
    {
        linked_list* l = head;

        for (int i = 0; i <= size; i++)
        {
            if (l->accountnumber == Account_num)
            {
                cout << "Updated balance is: " << l->accountbalance + Balance << endl;;
            }
            else
                l->next;
        }
    }

    void Show_account()
    {
        linked_list* l = head;

        while (l->next != NULL)
        {
            l = l->next;
            cout << "Balance: " << l->accountbalance << endl;

            cout << "Card Number: " << l->cardnumber << endl;
        }
    }

    void Withdraw(double AccountBalance, int AccountNumber)
    {
        linked_list* l = head;

        for (int i = 0; i <= size; i++)
        {
            if (l->accountnumber == AccountNumber)
            {
                cout << "Updated balance: " << l->accountbalance << endl;
            }
            else
                l->next;
        }
    }
};