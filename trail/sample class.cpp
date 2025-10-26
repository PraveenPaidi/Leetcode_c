#include<iostream>
#include<vector>
using namespace std;

class Rectangle
{
int length=1000;
int breadth;
public:
    Rectangle()
    {
        length = 0;
        breadth = 0;
    }
    Rectangle(int L, int B)
    {
        length = L;
        breadth = B;
    }
    void set_lb()
    {   
        if ((length>0)&&(breadth>0))
        {
            length=length;
            breadth = breadth;
        }   
    }
    int get_length()
    {
        return length;
    }
    int get_breadth()
    {
        return breadth;
    }
    int area()
    {
        return(length*breadth);
    }
    int per()
    {
        return(2*(length+breadth));
    }
    int lol();

};
int Rectangle::lol()
{
    return (length+breadth);
}
class Cube: public Rectangle
{
int height;
public:
    Cube(int L, int B, int h)
    {   
        height = h;    
    }
    void seth() 
    {   
        if (height>0)
        {
            height=height;
        }   
    }

    int volume()
    {
        return height;
    }
};
main()
{
    Rectangle r1(4,5), r2(6,7);
    
    r1.set_lb();
    r2.set_lb();
    cout<<r1.area()<<endl;
    cout<<r2.per()<<endl;
    cout<<r1.lol()<<endl;

    Cube c1(99, 98, 9);
    c1.seth();
    cout<<c1.volume()<<endl;
}
