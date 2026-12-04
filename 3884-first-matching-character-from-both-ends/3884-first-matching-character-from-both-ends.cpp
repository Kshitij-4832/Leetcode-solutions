class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length(),left=0,right=n-1;
        while(left<=right){
            if(s[left++]==s[right--]){
                return left-1;
            }
        }
        return -1;
    }
};