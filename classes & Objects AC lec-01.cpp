#include<iostream>
using namespace std;

class student
{

    string name;
    float cgpa;

public:
    void getPercentage()
    {
        cout<<(cgpa*10)<<endl;
    }

    //setters
    void setName(string nameVal)
    {
        name = nameVal;
    }

    void setCgpa(float cgpaVal)
    {
        cgpa = cgpaVal;
    }

    //Getters
    string getName()
    {
      return name;
    }

    float getCgpa()
    {
      return cgpa;
    }
};

class user
{
   int id;
   string username;
   string password;
   string bio;

   void deactive()
   {
       cout<<"deleting account"<<endl;
   }

   void editbio(string newbio)
   {
       bio = newbio;
   }
};

int main()
{
    student s1;
    s1.setName("Tonmoy");
    s1.setCgpa(3);

    cout<<s1.getCgpa()<<endl;
    cout<<s1.getName()<<endl;
}
