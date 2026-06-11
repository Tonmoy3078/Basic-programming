#include <iostream>
using namespace std;

class Shape   // abstract class
{
public:
    virtual void draw() = 0;   // pure virtual function
};

class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Rectangle" << endl;
    }
};

int main()
{
    Shape* s1 = new Circle();
    Shape* s2 = new Rectangle();

    s1->draw();   // Output: Drawing Circle
    s2->draw();   // Output: Drawing Rectangle

    delete s1;
    delete s2;
}
