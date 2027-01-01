class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) return false;
        int lastS[256] = {0};
        int lastT[256] = {0};

        for (size_t i = 0; i < s.size(); i++) {
            unsigned char cs = static_cast<unsigned char>(s[i]);
            unsigned char ct = static_cast<unsigned char>(t[i]);
            if (lastS[cs] != lastT[ct]) {
                return false;
            }
            lastS[cs] = static_cast<int>(i) + 1;
            lastT[ct] = static_cast<int>(i) + 1;
        }

        return true;
    }
};