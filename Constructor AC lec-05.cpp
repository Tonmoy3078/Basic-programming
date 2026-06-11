#include<iostream>
using namespace std;
class car
{
private:
    string name;
    string color;


public:
    car(string nameValue,string colorValue)
    {
        cout<<"Constructor is called"<<endl;
        name = nameValue;
        color = colorValue;
    }

    void start()
    {
        cout<<"Car has started"<<endl;
    }

    string gette()
    {
        return name +" "+color;
    }
    string Gette()
    {
        return color;
    }
};

int main()

{
    car c1("BMW X5","RED");

    c1.start();
    cout<<c1.gette()<<endl;
    //cout<<c1.Gette()<<endl;
}
