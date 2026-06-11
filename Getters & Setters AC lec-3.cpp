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

    ///Setters
    void setName(string nameVal)
    {
        name = nameVal;
    }

    void setCgpa(float cgpaVal)
    {
        cgpa = cgpaVal;
    }

    ///Getters
    string getName()
    {
      return name;
    }

    float getCgpa()
    {
      return cgpa;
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
