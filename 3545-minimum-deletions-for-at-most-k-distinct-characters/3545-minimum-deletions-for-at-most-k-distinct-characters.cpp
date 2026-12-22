class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        unordered_map<char,int>mpp;
        for(int i = 0;i<n;i++){
            mpp[s[i]]++;
        }
        vector<int>counts;
        for(auto it:mpp){
            counts.push_back(it.second);
        }
        sort(counts.begin(),counts.end());
        int d = mpp.size()-k;
        if(d<=0){
            return 0;
        }
        int res = 0;
        for(int i = 0;i<d;i++){
            res = res+counts[i];
        }
        return res;
    }
};