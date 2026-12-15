// 9. Palindrome Number
// https://leetcode.com/problems/palindrome-number/
// O(d) time for d decimal digits and O(1) auxiliary space.
class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        }

        int place = 1;
        while (x / place >= 10) {
            place *= 10;
        }

        while (place > 1) {
            if (x / place != x % 10) {
                return false;
            }
            // Strip the matched outer digits, preserving any inner zeros.
            x = (x % place) / 10;
            place /= 100;
        }
        return true;
    }
};
