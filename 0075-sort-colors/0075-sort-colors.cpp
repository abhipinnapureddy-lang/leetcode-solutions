class Solution {
public:
    void sortColors(vector<int>& nums) {
        int r = 0, g = 0, b = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) r++;
            else if (nums[i] == 1) g++;
            else b++;
        }

        int idx = 0;
        for (int i = 0; i < r; i++) nums[idx++] = 0;
        for (int i = 0; i < g; i++) nums[idx++] = 1;
        for (int i = 0; i < b; i++) nums[idx++] = 2;
    }
};
