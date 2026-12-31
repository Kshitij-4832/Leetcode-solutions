class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mpp;
        int n = edges.size();
        for (int i = 0; i < n; i++) {
            mpp[edges[i][0]]++;
            mpp[edges[i][1]]++;
        }
        int Max = INT_MIN,ans = 0;
        for(auto it:mpp){
            if(it.second>=Max){
                Max = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};