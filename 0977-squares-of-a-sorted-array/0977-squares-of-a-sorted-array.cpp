class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int>negative;
        vector<int>positive;
        for (int i=0;i<n;i++){
            if (nums[i]>=0) positive.push_back(nums[i]);
            else negative.push_back(nums[i]);
        }

        //no negative elements 
        if (negative.size()==0){
            for (int i=0;i<n;i++){
                nums[i]=nums[i]*nums[i];
            }
            return nums;
        }

        //no positive elements
        if (positive.size()==0){
            for (int i=0;i<n;i++){
                nums[i]=nums[i]*nums[i];
            }
            reverse(nums.begin(),nums.end());
            return nums;
        }

        int id_neg=negative.size();
        int id_pos=positive.size();
        // square the negative array
        for (int i=0;i<id_neg;i++){
            negative[i]=negative[i]*negative[i];
        }
        reverse(negative.begin(),negative.end());

        //square the positive array 
        for(int i=0;i<id_pos;i++){
            positive[i]=positive[i]*positive[i];
        }

        vector <int> result;
        int i=0;
        int j=0;
        while (i<id_neg && j<id_pos){
            if (negative[i]<=positive[j]){
                result.push_back(negative[i]);
                i++;
            }
            else{
                result.push_back(positive[j]);
                j++;
            }
        }

        // Remaining negative elements
        while (i < id_neg) {
            result.push_back(negative[i]);
            i++;
        }

        // Remaining positive elements
        while (j < id_pos) {
            result.push_back(positive[j]);
            j++;
        }

        return result;
    }
};