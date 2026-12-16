class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 1;

        vector<int> pref(n), suff(n);

        pref[0] = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                pref[i] = pref[i - 1] + 1;
            else
                pref[i] = 1;
        }

        suff[n - 1] = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                suff[i] = suff[i + 1] + 1;
            else
                suff[i] = 1;
        }

        int ans = 1;

        for (int x : pref) ans = max(ans, x);

        for (int i = 0; i < n; i++) {
            int left = (i > 0) ? pref[i - 1] : 0;
            int right = (i + 1 < n) ? suff[i + 1] : 0;

            ans = max(ans, left + 1);   // extend left
            ans = max(ans, right + 1);  // extend right

            if (i > 0 && i + 1 < n) {
                if (nums[i - 1] <= nums[i + 1]) {
                    ans = max(ans, left + right + 1);
                }
            }
        }

        return min(ans, n);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna