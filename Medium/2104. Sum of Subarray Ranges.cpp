class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            int minm = nums[i], maxm = nums[i];
            for(int j=i+1; j<n; j++){
                minm = min(minm, nums[j]);
                maxm = max(maxm, nums[j]);
                sum += (maxm - minm);
            }
        }
        return sum;
    }
};