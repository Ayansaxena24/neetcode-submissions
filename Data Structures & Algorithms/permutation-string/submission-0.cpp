class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.length() < s1.length()) return false;

        map<char,int> mp1, mp2;
        for (int i = 0; i < s1.length(); i++) {
            mp1[s1[i]]++;
        }

        int l = 0, r = 0;
        while(r<s1.length()) {
            mp2[s2[r]]++;
            r++;
        }
        for (auto it : mp1) {
            cout<<it.first<<" ==> "<<it.second<<endl;
        }
        for (auto it : mp2) {
            cout<<"mp2=======>"<<it.first<<" ==> "<<it.second<<endl;
        }
        if (mp1 == mp2) return true;
        while(r<s2.length()) {
            mp2[s2[l]]--;
            if (mp2[s2[l]] == 0) mp2.erase(s2[l]);
            l++;
            mp2[s2[r]]++;
            r++;
        for (auto it : mp2) {
            cout<<"mp2 ==> "<<it.first<<" ==> "<<it.second<<endl;
        }
            if (mp1 == mp2) return true;
        }
        return false;
        
    }
};
