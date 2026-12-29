class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points,
                            vector<vector<int>>& queries) {
        int np = points.size(), nq = queries.size();
        vector<int> ans;
        for (int i = 0; i < nq; i++) {
            int xc = queries[i][0], yc = queries[i][1], rc = queries[i][2];
            int count = 0;
            for (int j = 0; j < np; j++) {
                int x = points[j][0],y = points[j][1];
                int temp = abs(xc-x)*abs(xc-x)+abs(yc-y)*abs(yc-y);
                if(temp<=rc*rc){
                    count++;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};