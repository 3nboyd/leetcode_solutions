// 7. Reverse Integer
// https://leetcode.com/problems/reverse-integer/
// O(d) time for d decimal digits and O(1) auxiliary space.
#include <limits>

class Solution {
public:
    int reverse(int x) {
        constexpr int high = std::numeric_limits<int>::max();
        constexpr int low = std::numeric_limits<int>::min();
        int result = 0;
        while (x != 0) {
            const int digit = x % 10;
            x /= 10;

            // Compare before shifting, so the arithmetic itself cannot overflow.
            if (result > high / 10 || (result == high / 10 && digit > high % 10)
                || result < low / 10 || (result == low / 10 && digit < low % 10)) {
                return 0;
            }
            result = result * 10 + digit;
        }
        return result;
    }
};
