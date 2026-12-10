class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++)
            mp[nums[i]] = i;

        for(auto &op : operations) {
            int a = op[0], b = op[1];
            int i = mp[a];

            nums[i] = b;
            mp[b] = i;
            mp.erase(a);
        }

        return nums;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna