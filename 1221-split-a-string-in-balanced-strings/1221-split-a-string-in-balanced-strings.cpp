class Solution {
public:
    int balancedStringSplit(string s) {
        int n = s.size();
        int ans = 0;
        int cntL = 0;

        for(int i=0;i<n;i++){
            if(s[i]=='L') cntL++;
            else cntL--;

            if(cntL==0) ans++;
        }

        return ans;
        
    }
};