#include<iostream>
#include<vector>
using namespace std;

Add(int a, int b)
{
    return a+b;
}
Add(int a, int b, int c)
{
    return a+b+c;
}
int main()
{
    cout<<Add(5,6);
    cout<<Add(4,5,6);

}