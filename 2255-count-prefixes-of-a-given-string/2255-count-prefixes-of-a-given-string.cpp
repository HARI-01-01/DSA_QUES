class Solution {
public:
    int countPrefixes(vector<string>& arr, string s) {

        int n = arr.size();
        int cnt = 0;

        for(int i=0;i<n;i++){
            if(s.find(arr[i])==0) cnt++;
        }



        return cnt;
        
        
    }
};