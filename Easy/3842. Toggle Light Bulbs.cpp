class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;

        for(int b : bulbs){
            if(st.find(b) != st.end()) st.erase(b);
            else st.insert(b);
        }

        vector<int> res;
        for(int b : st){
            res.push_back(b);
        }

        return res;
    }
};