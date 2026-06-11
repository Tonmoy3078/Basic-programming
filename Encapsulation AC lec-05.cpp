
#include<iostream>
using namespace std;
class student
{
    private:
    int age;
    int roll;

    public:
        void setdata(int a,int r)
        {
            age = a;
            roll = r;
        }

        void display()
        {
            cout<<age<<" "<<roll<<endl;
        }
};

int main()

{
    student s1;
    s1.setdata(15,2402028);

    s1.display();

}
