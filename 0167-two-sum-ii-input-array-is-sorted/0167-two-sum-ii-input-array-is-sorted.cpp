class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int a=0;
        int n=numbers.size();
        int b=n-1;
        while(b>a&&a>=0&&a<n&&b<n&&b>=0)
        {
            long long sum=numbers[a]+numbers[b];
            if(sum==target)
            return {a+1,b+1};
            if(sum>target)
            b--;
            else
            a++;
        }
        return {};
    }
};