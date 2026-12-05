class Solution {
public:
    string resultingString(string s) {
        string op = "";
        int n = s.length();
        int i=0;
        while(i<n){
            int c = s[i]-'a';
            if(op.length() > 0){
                int p = op.back()-'a';
                if((c-1+26)%26 == p || (c+1)%26 == p){
                    op.pop_back();
                    i++;
                    continue;
                } 
            }
            if(i<n-1){
                int n = s[i+1]-'a';
                if((c-1+26)%26 != n && (c+1)%26 != n){
                    op.push_back(s[i]);
                }
                else i++;
            }
            else op.push_back(s[i]);
            i++;
        }
        return op;
    }
};