class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        string res;
        char ch;
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                ch = s[i];
                res.push_back(s[i]);
            } else {
                int m = s[i]-48;
                for (int j = 0; j < m; j++) {
                    ch++;
                }
                res.push_back(ch);
            }
        }
        return res;
    }
};