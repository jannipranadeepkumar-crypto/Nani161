#include <iostream> using
namespace std;
class
    Shapes
{
public:
    virtual void area() = 0;
};
class Circle : public Shapes
{
private:
    int r;
    float area1;
    Circle()
    {
    }
    void area()
    {
        area1 = 3.14 * r * r;

    public:
        r = 5;
        cout << "Circle Area=" << area1 << endl;
    }
};
class Rectangle : public Shapes
{
private:
    int length, breadth, area1;
    Rectangle()
    {
        length = 10, breadth = 20;
    }
    void area()
    {
        area1 = length * breadth;

    public:
        cout << "Rectangle Area=" << area1 << endl;
    }
};
int main()
{
    Shapes *ptr;
    Circle c;
    r;
    ptr->area();
    ptr->area();
}