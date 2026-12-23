class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int last[26];
        fill(last, last + 26, -1);

        for (int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';
            ans += (long long)(i - last[ch]) * (s.size() - i);
            last[ch] = i;
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna