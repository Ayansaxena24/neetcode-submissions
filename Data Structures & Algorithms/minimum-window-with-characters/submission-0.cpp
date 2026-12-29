class Solution {
public:
    string minWindow(string s, string t) {
        if (t.length() == 0) return "";
        
        unordered_map<char,int> countT, window;
        
        for (int i = 0; i < t.length(); i++) {
            countT[t[i]]++;
        }

        int resLen = INT_MAX;
        pair<int,int> res = {-1,-1};
        int l = 0;
        int have = 0, need = countT.size();

        for (int r = 0; r < s.length(); r++) {
            window[s[r]]++;
            char c = s[r];
            if (countT.count(c) && countT[c] == window[c]) {
                have++;
            }

            while (need == have) {
                if ((r-l+1) < resLen) {
                    resLen = r-l+1;
                    res = {l,r};
                }

                window[s[l]]--;
                if (countT.count(s[l]) && window[s[l]] < countT[s[l]]) have--;
                l++;
            }
        }

        return resLen == INT_MAX ? "" : s.substr(res.first, resLen);
    }
};
