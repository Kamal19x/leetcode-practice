class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        int original = x;
        int res = 0;
        while (x != 0) {
            int last_digit = x % 10;
            x = x / 10;

            if (res >INT_MAX /10) return false;
            res = (res * 10) + last_digit;
            
        }
        if (res == original) return true;
        else return false;
    }
};