class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        int cnt = 0;

        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                if(i>0 && s[i-1]=='B') continue;

                if(i<n-1 && s[i+1]=='.'){
                    s[i+1]='B';
                    
                }else if(i>0 && s[i-1]=='.'){
                    s[i-1]='B';
                }else{
                    return -1;
                }
                cnt++;
            }
        }
        return cnt;
    }
};