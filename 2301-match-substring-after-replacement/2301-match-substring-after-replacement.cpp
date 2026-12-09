class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        for (auto &v : mappings)
            mp[v[0]].insert(v[1]);

        for (int i = 0; i + sub.size() <= s.size(); i++) {
            int j = 0;

            for (; j < sub.size(); j++) {
                if (s[i + j] != sub[j] &&
                    !mp[sub[j]].count(s[i + j]))
                    break;
            }

            if (j == sub.size()) return true;
        }

        return false;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna