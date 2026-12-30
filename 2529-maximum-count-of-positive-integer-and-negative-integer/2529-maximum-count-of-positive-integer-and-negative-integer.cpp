class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int negCount = static_cast<int>(lower_bound(nums.begin(), nums.end(), 0) - nums.begin());
        int posCount = static_cast<int>(nums.end() - upper_bound(nums.begin(), nums.end(), 0));
        return max(negCount, posCount);
    }
};