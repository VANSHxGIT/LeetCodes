
class Solution {
public:
    string convert(string s, int numRows) {

        // Handle edge cases
        if (numRows == 1 || numRows >= s.length()) {
            return s;
        }

        vector<string> rows(numRows);

        int currentRow = 0;
        int direction = 1;

        for (char ch : s) {

            rows[currentRow] += ch;

            // Change direction at boundaries
            if (currentRow == 0) {
                direction = 1;
            }
            else if (currentRow == numRows - 1) {
                direction = -1;
            }

            currentRow += direction;
        }

        // Combine all rows
        string result = "";

        for (string row : rows) {
            result += row;
        }

        return result;
    }
};
