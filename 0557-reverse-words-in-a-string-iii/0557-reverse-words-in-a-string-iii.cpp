class Solution {
public:
    string reverseWords(string s) {
        int n = static_cast<int>(s.size());
        int start = 0;

        for (int i = 0; i <= n; i++) {
            if (i == n || s[i] == ' ') {
                int l = start, r = i - 1;
                while (l < r) {
                    swap(s[l++], s[r--]);
                }
                start = i + 1;
            }
        }

        return s;
    }
};