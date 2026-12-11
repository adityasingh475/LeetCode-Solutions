class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a = 0, b = 0, n = s.size();

        for (char c : t) {
            if (b < n && s[b] == c)
                b++;

            b = max(b, a + 1);

            if (a < n && s[a] == c)
                a++;
        }

        return b >= n;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna