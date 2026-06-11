#include<iostream>
using namespace std;

class BankAccount
{
private:
    int balance;

public:
    void setbalance(int b)
    {
        balance = b;
    }

    void initial_balance()
    {
        cout<<"Initial balance : "<<balance<<endl;
    }

    void deposit(int d)
    {
        balance = balance + d;
    }

    void withdraw(int d1)
    {
        balance = balance - d1;
    }

    void showbalance()
    {
        cout<<"Current Balance : "<<balance<<endl;
    }
};

int main()
{
    BankAccount sum;

    cout<<"Initial balance : ";
    int Ib;
    cin>>Ib;
    sum.setbalance(Ib);

    cout<<"Deposit : ";
    int De;
    cin>>De;
    sum.deposit(De);

    cout<<"Withdraw : ";
    int wd;
    cin>>wd;
    sum.withdraw(wd);

    sum.showbalance();

    //sum.balace = 45500;
    //cout<<sum.balance<<endl;

    return 0;
}
