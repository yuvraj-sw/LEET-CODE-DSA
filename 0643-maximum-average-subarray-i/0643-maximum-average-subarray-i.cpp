class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        
        
        if (k <= 0 || n < k) {
            return 0.0;
        }
        
        double w = 0;
        for (int i = 0; i < k; i++) {
            w += nums[i];
        }
        
        double max_sum = w;
        for (int r = k; r < n; r++) {
            w += nums[r] - nums[r - k];
            max_sum = max(max_sum, w);
        }
        
        return max_sum / k;
    }
};
