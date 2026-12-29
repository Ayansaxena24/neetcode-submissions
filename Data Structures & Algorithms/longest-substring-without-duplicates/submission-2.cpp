class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int ans = 0;
        int l = 0, r = 0;
        while(r<s.length()) {
            if (st.find(s[r]) == st.end()) {
                st.insert(s[r]);
                ans = max(int(st.size()),ans);
                r++;
            }
            else {
                st.erase(s[l]);
                l++;
            }
        }
        return ans;
    }
};
