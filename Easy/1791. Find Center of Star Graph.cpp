class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int l = edges[0][0], r = edges[0][1];
        if(l == edges[1][0] || l == edges[1][1]) return l;
        if(r == edges[1][0] || r == edges[1][1]) return r;
        return -1;
    }
};