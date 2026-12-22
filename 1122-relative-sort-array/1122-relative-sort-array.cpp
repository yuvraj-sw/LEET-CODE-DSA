class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> freq(1001, 0);
        for (int x : arr1) {
            freq[x]++;
        }

        vector<int> ans;
        ans.reserve(arr1.size());

        for (int x : arr2) {
            while (freq[x] > 0) {
                ans.push_back(x);
                freq[x]--;
            }
        }

        for (int val = 0; val <= 1000; val++) {
            while (freq[val] > 0) {
                ans.push_back(val);
                freq[val]--;
            }
        }

        return ans;
    }
};