class Solution {
public:
    int minimumBuckets(string hamsters) {
        bool skipham = false;
        int count = 0;
        int n = hamsters.size();
        for(int i=0; i<n; i++){
            if(hamsters[i] == 'H'){
                if(skipham){
                    skipham = false;
                    continue;
                }
                bool nl = true, nr = true; 
                if(i-1 >= 0 && hamsters[i-1] == '.') nl = false;
                if(i+1 < n && hamsters[i+1] == '.') nr = false;
                if(nl && nr) return -1;
                if(!nr && i+2 < n && hamsters[i+2] == 'H') skipham = true;
                count++;
            }
        }
        return count;
    }
};