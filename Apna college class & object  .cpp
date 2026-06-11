///Defination :
/// Class: A class is a blue print or structure that can be used to create objects;
/// Objects : Objects are entities in the real world ;
#include<iostream>
using namespace std;
class student
{
    public:
    int id;
    string name;
    int batch;
};
int main()
{
    student s1,s2,s3;

    s1.id = 1;
    s1.name = "tonmoy";
    s1.batch = 24;

    s2.id = 2;
    s2.name = "suvo";
    s2.batch = 24;

    s3.id = 3;
    s3.name = "Jim";
    s3.batch = 24;

    cout<<s1.name<<" "<<s1.id<<" "<<s1.batch<<endl;

    cout<<s2.name<<" "<<s2.id<<" "<<s2.batch<<endl;

    cout<<s3.name<<" "<<s3.id<<" "<<s3.batch<<endl;
}
