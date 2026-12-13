class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        int str = 1;

        string tmp = s;
        while(str<n){
            tmp[str] = tmp[str-1] + tmp[str]-'0';
            str+=2;
        }

        return tmp;
        
    }
};