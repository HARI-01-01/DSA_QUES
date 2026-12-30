class Solution {
public:
    int prefixCount(vector<string>& arr, string pref) {
        int n  = arr.size();

        int cnt = 0;
        for(int i=0;i<n;i++){
            if(arr[i].find(pref)==0) cnt++;
        }

        return cnt;
        
    }
};