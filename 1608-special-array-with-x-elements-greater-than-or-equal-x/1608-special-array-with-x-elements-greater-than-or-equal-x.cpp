class Solution {
public:
    int specialArray(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = static_cast<int>(nums.size());

        for (int x = 1; x <= n; x++) {
            auto it = lower_bound(nums.begin(), nums.end(), x);
            int count = static_cast<int>(nums.end() - it);
            if (count == x) {
                return x;
            }
        }

        return -1;
    }
};