class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;

        for (char c : s) {
            if (c >= '0' && c <= '9') {
                int num = c - '0';

                if (num > first) {
                    second = first;
                    first = num;
                }
                else if (num < first && num > second) {
                    second = num;
                }
            }
        }

        return second;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna