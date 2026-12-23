
class Solution {
public:
    bool isPalindrome(int x) {

        // Negative numbers and numbers ending in 0
        // (except 0 itself) cannot be palindromes.
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reversedHalf = 0;

        while (x > reversedHalf) {

            int digit = x % 10;

            reversedHalf = reversedHalf * 10 + digit;

            x = x / 10;
        }

        // Even number of digits: x == reversedHalf
        // Odd number of digits: ignore the middle digit
        return (x == reversedHalf || x == reversedHalf / 10);
    }
};
