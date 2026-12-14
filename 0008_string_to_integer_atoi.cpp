// 8. String to Integer (atoi)
// https://leetcode.com/problems/string-to-integer-atoi/
// O(n) time and O(1) auxiliary space.
#include <limits>
#include <string>

class Solution {
public:
    int myAtoi(const std::string& s) {
        std::string::size_type pos = 0;
        while (pos < s.size() && s[pos] == ' ') {
            ++pos;
        }

        bool negative = false;
        if (pos < s.size() && (s[pos] == '+' || s[pos] == '-')) {
            negative = s[pos] == '-';
            ++pos;
        }

        constexpr int low = std::numeric_limits<int>::min();
        constexpr int high = std::numeric_limits<int>::max();
        const long long limit = negative ? -static_cast<long long>(low) : high;
        long long magnitude = 0;
        while (pos < s.size() && s[pos] >= '0' && s[pos] <= '9') {
            magnitude = magnitude * 10 + (s[pos++] - '0');
            // Clamp before reading another digit, so magnitude stays bounded.
            if (magnitude > limit) {
                return negative ? low : high;
            }
        }
        return static_cast<int>(negative ? -magnitude : magnitude);
    }
};
