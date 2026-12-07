class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int res = 0;

        for(int i = 0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i<n-1&&hamsters[i+1]=='.'){
                    res++;
                    i = i+2;
                }
                else if(i>0&&hamsters[i-1]=='.'){
                    res++;
                }
                else{
                    return -1;
                }
            }
        }
        return res;
    }
};