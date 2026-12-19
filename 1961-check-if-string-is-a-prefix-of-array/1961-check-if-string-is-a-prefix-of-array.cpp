class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string word;
        for(int i = 0;i<n;i++){
            word += words[i].substr(0,words[i].length());
            if(word==s){
                return true;
            }
        }
        return false;
    }
};