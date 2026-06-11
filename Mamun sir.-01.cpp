#include<iostream>
using namespace std;
class student
{
    private:
        string name;
        int rollNumber;
        int marks;


    public:
        void setDetails(string n,int r,int m)
        {
            name = n;
            rollNumber = r;
            marks = m;
        }

        void displayDetails()
        {
            cout<<"Name : "<<name<<endl;
            cout<<"Roll number : "<<rollNumber<<endl;
            cout<<"Mark : "<<marks<<endl;
        }
};
int main()
{
    student s;

    cout<<"Enter name :";
    string s1;
    cin>>s1;

    cout<<"Enter roll number : ";
    int r;
    cin>>r;

    cout<<"Enter marks : ";
    int m;
    cin>>m;

    s.setDetails(s1,r,m);
    s.displayDetails();
}
