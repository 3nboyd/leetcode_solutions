// 12. Integer to Roman
// https://leetcode.com/problems/integer-to-roman/
// O(k) time and O(1) auxiliary space, where k is the output length.
#include <string>

class Solution {
public:
    std::string intToRoman(int num) {
        std::string roman(num / 1000, 'M');
        // Lower places share the same rules, with different symbols.
        appendDigit(roman, num / 100 % 10, 'C', 'D', 'M');
        appendDigit(roman, num / 10 % 10, 'X', 'L', 'C');
        appendDigit(roman, num % 10, 'I', 'V', 'X');
        return roman;
    }

private:
    static void appendDigit(std::string& roman, int digit, char one, char five, char ten) {
        if (digit == 4 || digit == 9) {
            roman += one;
            roman += digit == 4 ? five : ten;
            return;
        }
        if (digit >= 5) {
            roman += five;
            digit -= 5;
        }
        roman.append(digit, one);
    }
};
