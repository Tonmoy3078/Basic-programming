#include<iostream>
using namespace std;
class pupil
{
private:
    int rollNo;
    string name;

public:
    void setData(int n,string s)
    {
        rollNo = n;
        name = s;
    }

    int getroll()
    {
        return rollNo;
    }

    string getName()
    {
        return name;
    }
};
int main()
{
    pupil s1;
    s1.setData(101,"Tonmoy");

    cout<<"Roll No : "<<s1.getroll()<<endl;
    cout<<"Name : "<<s1.getName()<<endl;
}
