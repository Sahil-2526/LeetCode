
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> lt(n+1, 0);

        for(int i=0; i<n; i++){
            if(lights[i] == 0) continue;

            int l = max(0, i-lights[i]);
            int r = min(n-1, i+lights[i]);

            lt[l]++;
            lt[r+1]--;
        }

        for(int i=1; i<n; i++){
            lt[i] += lt[i-1];
        }

        int zc = 0;
        int count = 0;

        for(int i=0; i<n; i++){
            if(lt[i] != 0){
                count += (zc+2)/3;
                zc = 0;
            }
            else {
                zc++;
            }
        }

        count += (zc+2)/3;

        return count;
    }
};
