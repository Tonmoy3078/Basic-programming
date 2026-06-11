//parameterize constructor

#include<iostream>
using namespace std;
class car
{
private:
    string name;
    string color;

public:

    car()
    {
      cout<<"Constructor without any parameter"<<endl;
    }
    car(string n,string c)   // constructor with parameters
    {
        cout<<"Constructor get created with parameter"<<endl;
        this->name = n;
        this->color = c;
    }

    void getName(string n,string c)
    {
        name = n;
        color = c;
    }

    void print()
    {
        cout<<name<<" "<<color<<endl;
    }
};
int main()
{
    car c0;
    car c1("BMW","RED");// must pass arguments to constructor
    car c2("Toyota","White");
    c1.print();
    c2.print();
}



//Default constructor;
/*
#include<iostream>
using namespace std;
class car
{
private:
    string name;
    string color;

public:
    car()
    {
        cout<<"Constructor get created"<<endl;
    }

    void getName(string n,string c)
    {
        name = n;
        color = c;
    }

    void print()
    {
        cout<<name<<" "<<color<<endl;
    }
};
int main()
{
    car c1;
    c1.getName("BMW","RED");  // set values first
    c1.print();               // then print them
}
*/
