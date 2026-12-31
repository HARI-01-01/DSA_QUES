class Solution {
public:
    int findCenter(vector<vector<int>>& arr) {
        int n = arr.size();
        unordered_map<int,int> mp;
        for(auto i:arr){
            mp[i[0]]++;
            mp[i[1]]++;
        }

        int maxi = -1;
        int ans = -1;

        for(auto i:mp){
            if(maxi<i.second){
                maxi = i.second;
                ans = i.first;
            }
        }

        return ans;
        
    }
};