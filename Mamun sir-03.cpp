#include<iostream>
using namespace std;

class Passwordwith
{
private:
    string password;


public:
    void setpassword()
    {
        string s;
        password = s;
    }

    int setpass(string s1)
    {
        int d = s1.size();
        return d;
    }

    void display_pass()
    {
        cout<<"Valid password"<<endl;
    }

    void display_not_pass()
    {
        cout<<"Password must be at least 8 characters "<<endl;
    }


};


int main()
{
    Passwordwith p;

    cout<<"Set password : ";
    string Enter_pass;
    cin>>Enter_pass;

    int tk = p.setpass(Enter_pass);

    if(tk>=8)
    {
        p.display_pass();
    }
    else
    {
        p.display_not_pass();
    }


}
