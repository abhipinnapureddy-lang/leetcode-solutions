class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
      int d=0;
      int n=0;
      int k=1;
      for (int n = 1; n < nums.size(); n++) {
        if(nums[n]!=nums[n-1]){
        nums[k]=nums[n];
        k++;
        }
      }
      return k;  
    }
};