#include <bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define yes "YES\n"
#define no "NO\n"
#define pb push_back
#define ll long long
#define ld long double

class Car
{
public:
    int year_of_manufacture;
    string model;
    int top_speed;
    string color;



    void displayDetails()
    {
        cout<<"Year of Manufacture : "<<year_of_manufacture<<endl;
        cout<<"Model : "<<model<<endl;
        cout<<"Top Speed : "<<top_speed<<endl;
        cout<<"Color : "<<color<<endl;
    }
};

int main()
{
    optimize();

    Car mercedes;
    mercedes.year_of_manufacture = 2021;
    mercedes.model = "Vision AVTR";
    mercedes.top_speed = 80;
    mercedes.color = "Greyish-Silver";

    Car ferari;
    ferari.year_of_manufacture = 2022;
    ferari.model = "Roma";
    ferari.top_speed = 180;
    ferari.color = "Red";

    Car BMW;
    BMW.year_of_manufacture = 2025;
    BMW.model = "M4 Competition";
    BMW.top_speed = 280;
    BMW.color = "Black";

    cout<<"Details of Mercedes : "<<endl;
    mercedes.displayDetails();

    cout<<endl<<"Details of Ferrari : "<<endl;
    ferari.displayDetails();


    cout<<endl<<"Details of BMW : "<<endl;
    BMW.displayDetails();


    return 0;
}
