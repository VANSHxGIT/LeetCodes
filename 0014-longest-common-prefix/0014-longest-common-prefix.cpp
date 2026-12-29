
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string ans = "";

        // Traverse each character of the first string
        for (int i = 0; i < strs[0].length(); i++) {

            char ch = strs[0][i];

            // Compare this character with all other strings
            for (int j = 1; j < strs.size(); j++) {

                // Check if index exceeds string length
                // or characters do not match
                if (i >= strs[j].length() ||
                    strs[j][i] != ch) {

                    return ans;
                }
            }

            // If all strings have the same character
            ans += ch;
        }

        return ans;
    }
};
