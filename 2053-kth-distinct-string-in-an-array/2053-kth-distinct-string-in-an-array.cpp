class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for(auto i:arr){
            freq[i]++;
        }
        int n = arr.size();

        for(int i=0;i<n;i++){
            if(freq[arr[i]]==1){
                k--;
                if(k==0) return arr[i];
            }
        }
        return "";
    }
};