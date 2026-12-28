class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        long long ws = 0;
        for (int i = 0; i < k; i++) {
            ws += nums[i];
        }
        long long msum = ws;
        for (int i = k; i < nums.size(); i++) {
            ws += nums[i] - nums[i - k]; 
            msum = max(msum, ws);
        }
        return (double)msum / k;
    }
};
