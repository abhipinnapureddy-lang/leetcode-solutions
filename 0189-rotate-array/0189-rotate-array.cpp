class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 0) return;
        k = k % n;
        if(k==0)
        return;
        vector<int> ans(n);
        int idx=0;
        for(int i=n-k;i<n;i++)
        {
            ans[idx++]=nums[i];
        }
        for(int i=0;i<nums.size()-k;i++){
        ans[idx++]=nums[i];
        }
        nums=ans;
    }
};