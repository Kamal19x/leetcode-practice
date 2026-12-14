class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int result_sum=0;
        int max_diff=100000000;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for (int i=0;i<=n-2;i++){
            int j=i+1 ,k=n-1;
            while(j<k){
                int sum= nums[i]+nums[j]+nums[k];
                if (sum==target){
                    return sum;
                }

                int diff =abs(sum-target);
                if(diff<max_diff){
                    max_diff=diff;
                    result_sum=sum;
                }
                
                if (sum<target) j++;

                else k--;
            }
        }

        return result_sum;
    }
};