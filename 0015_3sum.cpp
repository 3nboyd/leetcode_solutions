// 15. 3Sum
// https://leetcode.com/problems/3sum/
// O(n^2) time and O(log n) sort stack space, excluding the result.
#include <algorithm>
#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> threeSum(std::vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        const int n = static_cast<int>(nums.size());
        std::vector<std::vector<int>> triples;

        for (int i = 0; i + 2 < n && nums[i] <= 0; ++i) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int left = i + 1, right = n - 1;
            while (left < right) {
                const long long sum = static_cast<long long>(nums[i]) + nums[left] + nums[right];
                if (sum < 0) {
                    ++left;
                } else if (sum > 0) {
                    --right;
                } else {
                    triples.push_back({nums[i], nums[left], nums[right]});
                    const int usedLeft = nums[left], usedRight = nums[right];
                    while (left < right && nums[left] == usedLeft) ++left;
                    while (left < right && nums[right] == usedRight) --right;
                }
            }
        }
        return triples;
    }
};
