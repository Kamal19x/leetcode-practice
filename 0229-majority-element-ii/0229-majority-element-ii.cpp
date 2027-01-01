class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (mp[nums[i]] > n / 3) {
                int already = 0;
                for (int k = 0; k < ans.size(); k++) {
                    if (ans[k] == nums[i]) {
                        already = 1;
                    }
                }

                if (already == 0) {
                    ans.push_back(nums[i]);
                }
            }
        }
        return ans;
    }
};