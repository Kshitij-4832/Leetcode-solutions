class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int n = nums.size(), sum = 0;
        vector<long long int> prefixsum;
        vector<long long int> suffixsum;
        for (int i = 0; i < n; i++) {
            sum = sum + nums[i];
            prefixsum.push_back(sum);
        }
        sum = 0;
        for (int i = n - 1; i >= 0; i--) {
            suffixsum.push_back(sum);
            sum = sum + nums[i];
        }
        reverse(suffixsum.begin(), suffixsum.end());
        long long int Min = INT_MAX, k = 1, l = n - 1, res = 0, index = 0;
        vector<int> indices;
        for (int i = 0; i < n; i++) {
            if (l != 0) {
                res = abs((prefixsum[i] / (k)) - (suffixsum[i] / (l)));
            }
            if(l==0){
                res = prefixsum[i]/k;
            }
            if (Min > res) {
                Min = res;
                index = i;
            }
            indices.push_back(i);
            l--;
            k++;
        }
       /* sort(indices.begin(), indices.end());
        for (int i = 0; i < n; i++) {
            if (indices[i] == index) {
                return i;
            }
        }*/
        return index;
    }
};