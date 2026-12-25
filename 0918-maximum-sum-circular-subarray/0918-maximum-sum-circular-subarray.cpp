class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int total = 0;
        int maxending = nums[0], minending = nums[0];
        int maxSUM = nums[0], minSUM = nums[0];

        for(int i = 0; i < n; i++) total += nums[i];

        for(int i = 1; i < n; i++) {
            int v1 = nums[i];
            int v2 = minending + nums[i];
            int v3 = maxending + nums[i];

            minending = min(v1, min(v2, v3));
            maxending = max(v1, max(v2, v3));

            minSUM = min(minSUM, minending);
            maxSUM = max(maxSUM, maxending);
        }

        if(maxSUM < 0) return maxSUM; 
        
        return max(maxSUM, total - minSUM);
    }
};