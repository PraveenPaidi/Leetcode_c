#include<array>
#include<iostream>
#include<vector>
using namespace std;

vector<int>result(vector <int> A, int target)
{
    for(int i=0;i<=(sizeof(A) / sizeof(A[0]));i++)
        {
            for (int j=i+1; j<=(sizeof(A) / sizeof(A[0]));j++)
            {
                int sum = 0;
                sum = A[i]+A[j];
                if(sum==target)
                {
                    cout<<i<<j<<endl;
                    return {i,j};
                    
                }
            }
        }
    
}

main()
{
    vector<int>A={1,2,3,4};
    int target = 6;

    vector<int> p = result(A, target);
    cout<<"["<<p[0]<<" "<<p[1]<<"]";
    
}