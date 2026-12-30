class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& arr) {
        int n = arr.size();

        vector<int> bulb(100,0);
        for(int i : arr){
            bulb[i-1] = bulb[i-1]==1?0:1;
        }

        vector<int> ans;
        for(int i=0;i<100;i++){
            if(bulb[i]==1) ans.push_back(i+1);
        }
        return ans;

        
    }
};