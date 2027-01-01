class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int min=INT_MAX;
        bool x=false;
        int sum=target;
        int j=0;
     for(int i=0;i<nums.size();i++)
     {
        while(j<nums.size()&&sum>0)
        {
            sum-=nums[j];
            j++;
        }
        if(sum<=0){
            if(j-i<min)
            min=j-i;
            x=true;
            }
            sum+=nums[i];
     }
     if(x)
     return min;
     else
     return 0;
    }
};