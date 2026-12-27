class Solution {
public:
    void moveZeroes(vector<int>& nums) {
       int z=0;
       int n=0;
       while(n<nums.size()&&z<nums.size())
       {
        if(nums[n]!=0){
        nums[z]=nums[n];
        if(n!=z)
        nums[n]=0;
        z++;
        }
        n++;
       }
    }
};