class Solution {
public:
    string replaceDigits(string s) {
        string res;
        for(int i = 0; i < s.length(); i += 2){
            res += s[i];
            if(i + 1 < s.length())
                res += s[i] + (s[i+1] - '0');
        }
        return res;
    }
};