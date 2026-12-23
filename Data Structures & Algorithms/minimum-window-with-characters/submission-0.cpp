class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty()) return "";
        unordered_map<char, int> cntT, cntS;
        for (char ch : t) cntT[ch]++;
        int have = 0, need = cntT.size();
        pair<int, int> res = {-1, -1};
        int len = INT_MAX;
        int l = 0;
        for (int r = 0; r < s.length(); r++) {
            char c = s[r];
            cntS[c]++;
            if (cntT.count(c) && cntS[c] == cntT[c]) have++;
            while (have == need) {
                if ((r - l + 1) < len) {
                    len = r - l + 1;
                    res = {l, r};
                }
                cntS[s[l]]--;
                if (cntT.count(s[l]) && cntS[s[l]] < cntT[s[l]]) {
                    have--;
                }
                l++;
            }
        }
        return len == INT_MAX ? "" : s.substr(res.first, len);
    }
};