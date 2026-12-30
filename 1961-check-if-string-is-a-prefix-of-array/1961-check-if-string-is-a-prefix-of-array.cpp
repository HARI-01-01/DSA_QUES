class Solution {
public:
    bool isPrefixString(string s, vector<string>& arr) {
        int n = arr.size();
        string str = "";

        for(int i=0;i<n;i++){
           str+=arr[i];
           if(s.find(str)==string::npos) return false;
           else{
            if(s.size() == str.size()) return true;
           }
        }
        return false;
    }
};