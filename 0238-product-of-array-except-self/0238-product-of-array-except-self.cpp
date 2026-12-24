class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long x = 1;
        int zeroCount = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                zeroCount++;
                continue;
            }
            x *= nums[i];
        }

        vector<int> ans(nums.size(), 0); // Must match return type vector<int>
        if (zeroCount > 1) {
            return ans;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (zeroCount == 1) {
                if (nums[i] == 0) {
                    ans[i] = x;
                }
            } else {
                ans[i] = x / nums[i];
            }
        }

        return ans;
    }
};
