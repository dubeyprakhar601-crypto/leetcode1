class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i = 0;
        int j = 0;
        int n = nums.size();
        int maxLen=0;
        while (j != n && i!=n) {
            if ( nums[j] == 1 || k > 0) {
                if (nums[j]==0) {
                    k--;
                }
                j++;
                maxLen=max(maxLen,j-i);
            } else {
                if (nums[i] == 0) {
                    k++;
                }
                i++;
            }

        }
        return maxLen;
    }
};