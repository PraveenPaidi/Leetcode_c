#include<iostream>
#include<vector>

using namespace std;


class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k =0;
        for(int i=0; i<nums.size();i++)
        {
            if (nums[i]!=val)
            {

                nums[k]=nums[i]; 
                k++;
            }
        }
        return k;    
    }
};

main(){
    Solution s1;
    vector<int>nums={4,5,6};
    int val =4;
    cout<<s1.removeElement(nums, val);
    //cout<<nums;
}