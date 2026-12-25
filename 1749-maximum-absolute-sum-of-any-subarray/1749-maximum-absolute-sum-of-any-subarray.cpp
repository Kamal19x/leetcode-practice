class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int i=0,n=nums.size();
        int minending=nums[0],maxending=nums[0];
        int maxSUM=nums[0],minSUM=nums[0];

        //int res=nums[0];
        for(int i=1;i<n;i++){
            int v1=nums[i];
            int v2=minending+nums[i];
            int v3=maxending+nums[i];
            minending=min(v1,min(v2,v3));
            maxending=max(v1,max(v2,v3));

            minSUM=min(minSUM,minending);
            maxSUM=max(maxSUM,maxending);
            //res=(res,max(minending,maxending));
        }
        return max(abs(maxSUM),abs(minSUM));
    }
};