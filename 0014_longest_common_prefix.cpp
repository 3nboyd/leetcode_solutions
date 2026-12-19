// 14. Longest Common Prefix
// https://leetcode.com/problems/longest-common-prefix/
// O(S) time for total input size S (including the number of strings); O(1) auxiliary space excluding the result.
#include <string>
#include <vector>

class Solution {
public:
    std::string longestCommonPrefix(const std::vector<std::string>& strs) {
        if (strs.empty()) return "";

        const auto& first = strs.front();
        auto length = first.size();
        for (std::size_t i = 1; i < strs.size() && length > 0; ++i) {
            const auto& next = strs[i];
            std::size_t matched = 0;
            while (matched < length && matched < next.size() && first[matched] == next[matched]) {
                ++matched;
            }
            // A new string can only shrink the prefix found so far.
            length = matched;
        }
        return first.substr(0, length);
    }
};
