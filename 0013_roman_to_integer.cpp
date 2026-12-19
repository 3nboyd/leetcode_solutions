// 13. Roman to Integer
// https://leetcode.com/problems/roman-to-integer/
// O(n) time and O(1) auxiliary space.
#include <string>

class Solution {
public:
    int romanToInt(const std::string& s) {
        int total = 0, right = 0;
        for (auto it = s.rbegin(); it != s.rend(); ++it) {
            const int current = value(*it);
            // The smaller symbol in a subtractive pair is added negatively.
            total += current < right ? -current : current;
            right = current;
        }
        return total;
    }

private:
    static int value(char symbol) {
        switch (symbol) {
            case 'I': return 1;
            case 'V': return 5;
            case 'X': return 10;
            case 'L': return 50;
            case 'C': return 100;
            case 'D': return 500;
            case 'M': return 1000;
            default: return 0;  // The input is guaranteed valid.
        }
    }
};
