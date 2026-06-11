#include<iostream>
using namespace std;
class student
{
    public:
    int id;
    double gpa;
};

class pupil
{
    public:
    int id1;
    float gpa1;
};

int main()
{
    student alim;
    alim.id = 2;
    alim.gpa = 3.44;

    pupil tonmoy;
    tonmoy.id1 = 3;
    tonmoy.gpa1 = 3.03;

    cout<<alim.id<<endl;
    cout<<alim.gpa<<endl;

    cout<<tonmoy.id1<<endl;
    cout<<tonmoy.gpa1<<endl;
}
