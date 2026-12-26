class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int freq[101] = {0};
        vector<int> ans;

        for (int x : bulbs) {
            freq[x]++;
        }

        for (int i = 1; i <= 100; i++) {
            if (freq[i] % 2 == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna