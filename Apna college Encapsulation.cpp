///Defination : Encapsulation is wrapping up of data & member functions in a single
/// unit called class.
#include<iostream>
using namespace std;
class bank
{
    public:
    string name;
    string location;
    int post_code;
};

class account
{
private:///data hide(that's called encapsulation)
    double balance;
    string password;

public:
    string accountId;
    string username;

};
int main()
{
    bank b1,b2,b3;
    b1.location = "dinajpur";
    b1.name = "jonota";
    b1.post_code = 4563452;

    b2.location = "dinajpur";
    b2.name = "agroni";
    b2.post_code = 5463473;

    b3.location = "dinajpur";
    b3.name = "islamic";
    b3.post_code = 46234572;

    account num1,num2,num3;
    num1.accountId = "tkdas";
    num1.username = "tonmoy";
    //num1.balance = 30000000000;
    //num1.password = "klfdsh43ewh";

    cout<<num1.accountId<<endl;
    cout<<num1.username<<endl;
    //cout<<num1.balance<<endl;
    //cout<<num1.password<<endl;
}
