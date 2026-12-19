class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s2.length() < s1.length()) return false;
        int m = s1.length();
        sort(s1.begin(), s1.end());
        for(int i=0;i<=s2.length()-m;i++){
            string s = s2.substr(i, m);
            sort(s.begin(), s.end());
            if(s == s1) return true;
        }
        return false;
    }
};
