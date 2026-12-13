class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        int str = 1;

        
        while(str<n){
            s[str] = s[str-1] + s[str]-'0';
            str+=2;
        }

        return s;
        
    }
};