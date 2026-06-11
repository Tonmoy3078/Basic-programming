#include<iostream>
using namespace std;

class car
{
    private:
        string brand;
        string model;
        int year;


    public:

        car(string b,string m,int y)
        {
            brand = b;
            model = m;
            year = y;
        }

    void model_name()
    {
        cout<<"Car model : "<<model<<endl;
    }

    void brand_name()
    {
        cout<<"Brand of Car : "<<brand<<endl;
    }

    void y_date()
    {
        cout<<"Listing year of Car : "<<year<<endl;
    }
};

int main()
{

    string b;
    string m;
    int y;

    cin>>b>>m>>y;

    car mycar(b,m,y);

    mycar.model_name();
    mycar.brand_name();
    mycar.y_date();

}
