class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // next_permutation(nums.begin(),nums.end());
        int n = nums.size();
        int id = -1;
        for (int i = n-1; i > 0; i--) {
            if (nums[i] > nums[i - 1]) {
                id = i - 1;
                break;
            }
        }

        if (id != -1) {
            int swap_indx = id;
            for (int j=n-1; j >= id + 1; j--) {
                if (nums[j] > nums[id]) {
                    swap_indx = j;
                    break;
                }
            }

            swap(nums[id], nums[swap_indx]);
        }
        reverse(nums.begin() + id + 1, nums.end());
    }
};