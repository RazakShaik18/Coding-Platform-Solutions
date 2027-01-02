class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int ans = -1;

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                int num = s[i] - '0';

                if (num > largest) {
                    ans = largest;
                    largest = num;
                }
                else if (num < largest && num > ans) {
                    ans = num;
                }
            }
        }

        return ans;
    }
};