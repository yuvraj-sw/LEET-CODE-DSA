class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int lessCount = 0;
        int equalCount = 0;

        for (int x : nums) {
            if (x < target) {
                lessCount++;
            } else if (x == target) {
                equalCount++;
            }
        }

        vector<int> ans;
        ans.reserve(equalCount);
        for (int i = 0; i < equalCount; i++) {
            ans.push_back(lessCount + i);
        }

        return ans;
    }
};