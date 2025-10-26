#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a;
    cout<<"enter the number";
    cin>>a;
    int store;
    store=0;
    int rem;

    while (a>10)
    {
        rem = a%10;
        cout<<rem<<endl;
        a = a/10;
        store= store*10+rem;
    }

    store= store*10+a;
    cout<<"reverse"<<store;

}