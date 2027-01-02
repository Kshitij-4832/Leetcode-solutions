class Solution {
public:
    int secondHighest(string s) {
        int max1 = -1, max2 = -1, n = s.length();
        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                int num = (int)s[i] - 48;
                if(num>max1){
                    max2 = max1;
                    max1 = num;
                }
                else if(num>max2&&num<max1){
                    max2 = num;
                }
            }
        }
        return max2;
    }
};