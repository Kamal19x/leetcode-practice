class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=1) return 0;
        int n=nums.size();
        int low=0,high=0;
        int res=0;
        long long product=1;

        for(high=0;high<n;high++){
            product*=nums[high];

            while(product>=k){
                product/=nums[low];
                low++;
            }
            int len=high-low+1;
            res+=len;
        }
        return res;
    }
};