#include <cctype>
#include <climits>
#include <string>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.size();

        // Starting spaces skip karo
        while (i < n && s[i] == ' ') {
            i++;
        }

        if (i == n) {
            return 0;
        }

        // Sign check karo
        int sign = 1;
        if (s[i] == '+' || s[i] == '-') {
            if (s[i] == '-') {
                sign = -1;
            }
            i++;
        }

        int ans = 0;

        // Jab tak digits milte hain, number banao
        while (i < n && isdigit(static_cast<unsigned char>(s[i]))) {
            int digit = s[i] - '0';

            if (sign == 1) {
                if (ans > INT_MAX / 10 ||
                    (ans == INT_MAX / 10 && digit > 7)) {
                    return INT_MAX;
                }
            } else {
                if (ans < INT_MIN / 10 ||
                    (ans == INT_MIN / 10 && digit > 8)) {
                    return INT_MIN;
                }
            }

            ans = ans * 10 + sign * digit;
            i++;
        }

        return ans;
    }
};