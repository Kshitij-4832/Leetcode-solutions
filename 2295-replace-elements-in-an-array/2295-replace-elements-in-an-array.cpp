class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int m = operations.size();
        int n = nums.size();
        unordered_map<int,int>mpp;
        for(int i = 0;i<n;i++){
            mpp[nums[i]] =i;
        }
        for(int i=0;i<m;i++){
            int old = operations[i][0],neww = operations[i][1];
            int pos = mpp[old];
            nums[pos] = neww;
            mpp.erase(old);
            mpp[neww] = pos;
        }
        return nums;
    }
};
