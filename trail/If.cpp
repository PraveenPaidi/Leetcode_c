#include <vector>
#include <iostream>
using namespace std;

int main()
{
    float a, b,c;
    cout<<"enter the numbers";
    cin>>a>>b>>c;
    
    if (a && b&& c> 0)
    {
        cout<<"All valid";
    }

    else
    {
        cout<<"Invalid";
    }

    cout<<(b+c/a);

}