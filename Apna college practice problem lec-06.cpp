#include <bits/stdc++.h>
using namespace std;

class User
{
private:
    int id;
    string  password;
public:
    string username;


    User(int id)
    {
        cout<<"parametarized constructor called"<<endl;
        this->id = id;
    }

    //getter
    string getPass()
    {
        return password;
    }


    //setter
    void setPass(string password)
    {
        this->password = password;
    }

};
int main()
{
    User user1(101);

    user1.username = "tonmoy";
    user1.setPass("1234123");

    cout<<"Username : "<<user1.username<<endl;
    cout<<"password : "<<user1.getPass()<<endl;

}
