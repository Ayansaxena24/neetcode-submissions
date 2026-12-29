class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded;

        for (const string& str : strs) {
            encoded += to_string(str.size());
            encoded += '#';
            encoded += str;
        }

        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i = 0;

        while (i < s.size()) {
            int j = i;

            // Find the '#' separating the length from the string.
            while (s[j] != '#') {
                j++;
            }

            int length = stoi(s.substr(i, j - i));

            // The string starts after '#'.
            j++;

            decoded.push_back(s.substr(j, length));

            // Move to the next encoded string.
            i = j + length;
        }

        return decoded;
    }
};