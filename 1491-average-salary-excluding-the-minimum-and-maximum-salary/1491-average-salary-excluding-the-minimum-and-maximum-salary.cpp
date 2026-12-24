class Solution {
public:
    double average(vector<int>& salary) {
        long long total = 0;
        int minSal = INT_MAX;
        int maxSal = INT_MIN;

        for (int s : salary) {
            total += s;
            minSal = min(minSal, s);
            maxSal = max(maxSal, s);
        }

        double remainingSum = static_cast<double>(total - minSal - maxSal);
        return remainingSum / (salary.size() - 2);
    }
};