class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            sort(nums[i].begin(),nums[i].end());
        }
        int res  = 0;
        for(int i = nums[0].size()-1;i>=0;i--){
            int largest = INT_MIN;
            for(int j = 0;j<n;j++){
                largest = max(largest,nums[j][i]);
            }
            res  = res+largest;
        }
        return res;
    }
};