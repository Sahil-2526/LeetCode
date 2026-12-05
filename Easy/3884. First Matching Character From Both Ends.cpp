class Solution {
public:
    int firstMatchingIndex(string s) {
       int n = s.length();
       int i=0; 
       for(;i<n/2; i++){
           if(s[i] == s[n-i-1]) return i;
       } 
       if(n%2 != 0) return n/2;
       return -1;
    }
};