// 11. Container With Most Water
// https://leetcode.com/problems/container-with-most-water/
// O(n) time and O(1) auxiliary space.
#include <algorithm>
#include <vector>

class Solution {
public:
    int maxArea(const std::vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int best = 0;

        while (left < right) {
            const int width = right - left;
            best = std::max(best, width * std::min(height[left], height[right]));

            // Keeping the shorter wall and reducing the width cannot give more water.
            if (height[left] <= height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return best;
    }
};
