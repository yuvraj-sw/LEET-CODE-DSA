class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int m = (int)mat.size();
        int n = (int)mat[0].size();
        vector<pair<int, int>> strength;
        strength.reserve(m);

        for (int i = 0; i < m; i++) {
            int lo = 0, hi = n;
            while (lo < hi) {
                int mid = lo + (hi - lo) / 2;
                if (mat[i][mid] == 1) {
                    lo = mid + 1;
                } else {
                    hi = mid;
                }
            }
            strength.push_back({lo, i});
        }

        sort(strength.begin(), strength.end());

        vector<int> ans;
        ans.reserve(k);
        for (int i = 0; i < k; i++) {
            ans.push_back(strength[i].second);
        }

        return ans;
    }
};