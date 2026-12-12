// 6. Zigzag Conversion
// https://leetcode.com/problems/zigzag-conversion/
// O(n) time and O(1) auxiliary space, excluding the returned string.
#include <string>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        const int n = static_cast<int>(s.size());
        if (numRows <= 1 || numRows >= n) return s;

        const int cycle = 2 * (numRows - 1);
        string result;
        result.reserve(n);

        for (int row = 0; row < numRows; ++row) {
            for (int down = row; down < n; down += cycle) {
                result.push_back(s[down]);
                // Interior rows have a second character on the upward leg.
                if (row > 0 && row < numRows - 1) {
                    const int up = down + cycle - 2 * row;
                    if (up < n) result.push_back(s[up]);
                }
            }
        }

        return result;
    }
};
