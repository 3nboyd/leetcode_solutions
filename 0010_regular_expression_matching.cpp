// 10. Regular Expression Matching
// https://leetcode.com/problems/regular-expression-matching/
// O(m*n) time and O(n) auxiliary space, where m and n are the string and pattern lengths.
#include <string>
#include <vector>

class Solution {
public:
    bool isMatch(const std::string& s, const std::string& p) {
        const auto n = p.size();
        // Each column represents a prefix of the pattern.
        std::vector<bool> prev(n + 1, false), curr(n + 1, false);
        prev[0] = true;
        for (std::size_t j = 2; j <= n; ++j) {
            // Only starred tokens can match an empty string.
            if (p[j - 1] == '*') {
                prev[j] = prev[j - 2];
            }
        }

        for (char c : s) {
            curr[0] = false;
            for (std::size_t j = 1; j <= n; ++j) {
                const char last = p[j - 1];
                if (last == '*') {
                    const char atom = p[j - 2];  // Valid patterns always have a preceding atom.
                    const bool matches = atom == '.' || atom == c;
                    // Skip the starred token, or consume c while keeping the token.
                    curr[j] = curr[j - 2] || (matches && prev[j]);
                } else {
                    curr[j] = prev[j - 1] && (last == '.' || last == c);
                }
            }
            prev.swap(curr);
        }
        return prev[n];
    }
};
