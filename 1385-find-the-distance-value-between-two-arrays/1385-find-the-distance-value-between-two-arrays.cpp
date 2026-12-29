class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(), arr2.end());
        int distance = 0;

        for (int x : arr1) {
            long long low = static_cast<long long>(x) - d;
            long long high = static_cast<long long>(x) + d;

            auto it = lower_bound(arr2.begin(), arr2.end(), low);
            if (it == arr2.end() || *it > high) {
                distance++;
            }
        }

        return distance;
    }
};