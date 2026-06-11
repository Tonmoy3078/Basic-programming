#include<iostream>
using namespace std;
class student
{
public:
    int id;
    double gpa;

    void display()
    {
        cout<<id<<" "<<gpa<<endl;
    }
};

int main()
{
    student tk,dj;
    tk.id = 2402028;
    tk.gpa = 3.03;

    dj.id = 2402028;
    dj.gpa = 3.03;

    tk.display();
    dj.display();


}
