class Solution {
public:
    long long maxProduct(vector<int>& arr) {
        int n = arr.size();

        sort(arr.begin(),arr.end());
        
        long long first = 1LL*arr[0]*arr[1];
        long long last = 1LL*arr[n-1]*arr[n-2];
        long long both = 1LL*arr[n-1]*arr[0];

        long long maxi  = max(abs(first),max(abs(last),abs(both)));

        return maxi*1e5;
        
    }
};