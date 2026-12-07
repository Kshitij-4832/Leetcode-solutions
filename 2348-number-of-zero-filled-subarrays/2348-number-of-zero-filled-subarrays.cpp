class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        long long int ans = 0, zero = 0, counter = 1;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                ans = ans + zero;
                zero = 0;
                counter = 1;
            } else {
                zero = zero + counter++;
            }
        }
        if (zero != 0) {
            ans = ans + zero;
        }
        return ans;
    }
};