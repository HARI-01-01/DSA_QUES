class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c:s) freq[c-'a']++;

        int ans = 0;
        sort(freq.begin(),freq.end());
        for(int i=25;i>=0;i--){
            if(freq[i]!=0){
                k--;
                if(k<0){
                    ans += freq[i];
                }
            }
        }

        return ans;
    }
};