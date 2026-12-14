class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size() - 1; i++) {
            int curr = nums[i];

            while (curr + 1 < nums[i + 1]) {
                curr++;
                ans.push_back(curr);
            }
        }

        return ans;
    }
};