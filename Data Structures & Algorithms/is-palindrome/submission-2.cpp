class Solution {
public:
    bool isPalindrome(string s) {

        string newStr = "";
        for (char c : s) {
            if (isalnum(c)) {
                newStr += tolower(c);
            }
        }

        int n = newStr.length();
        int left= 0;
        int right= n - 1;
        
        if (n%2 != 0) {
            while(left <= right)
            {
                cout<<newStr[left]<<"-->"<<newStr[right]<<endl;
                if (newStr[left] != newStr[right]) return false;
                left++;
                right--;
            }
        }
        else {
            while(left < right)
            {
                if (newStr[left] != newStr[right]) return false;
                left++;
                right--;
            }
        }
        return true;
    }
};
