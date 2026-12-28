class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> lit(n, false);
        int maxRight = -1;
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                maxRight = max(maxRight, i + lights[i]);
            }
            if (maxRight >= i) {
                lit[i] = true;
            }
        }

        int minLeft = n;
        for (int i = n - 1; i >= 0; i--) {
            if (lights[i] > 0) {
                minLeft = min(minLeft, i - lights[i]);
            }
            if (minLeft <= i) {
                lit[i] = true;
            }
        }       
        int ans = 0;
        int unlitLen = 0;
        for (int i = 0; i < n; i++) {
            if (!lit[i]) {
                unlitLen++;
            } else {
                ans += (unlitLen + 2) / 3; 
                unlitLen = 0;
            }
        }
        ans += (unlitLen + 2) / 3;         
        return ans;
    }
};
