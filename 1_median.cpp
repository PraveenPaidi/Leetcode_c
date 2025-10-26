#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

float findmedianSortedArrays(vector<int>&A, vector<int>&B)
{   
    int l = A.size();
    for (int i=0;i<l; i++)
    {
        B.push_back(A[i]);
    }

    sort(B.begin(), B.end());
    
    int k = B.size();

    if (k%2==0){
            cout<<"even";
            int y= k/2;
            return (B[y]+B[y-1])/2.0;
        }
        else
        {
            cout<<"odd";
            return (B[(k+1)/2]);
        }

}

main()
{
    int l;
    cout<<"enter size of the array";
    cin>>l;
    vector<int> A(l);
    cout<<"enter first array numbers";
    for (int i=0;i<l;i++)
    {
        cin>>A[i];
    }
    int k;
    cout<<"enter size of second array";
    cin>>k;
    vector<int> B;
    cout<<"enter second array elements";
    for(int i=0;i<k;i++)
    {   
        int x;
        cin>>x;
        B.push_back(x);  
    }

    float Median = findmedianSortedArrays(A,B);
    cout<<Median;
}