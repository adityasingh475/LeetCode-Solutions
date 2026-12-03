class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++)
            if (group[i] == -1) group[i] = m++;

        vector<vector<int>> ig(n), gg(m), items(m);
        vector<int> id(n, 0), gd(m, 0);

        for (int i = 0; i < n; i++) {
            items[group[i]].push_back(i);

            for (int p : beforeItems[i]) {
                ig[p].push_back(i);
                id[i]++;

                if (group[p] != group[i]) {
                    gg[group[p]].push_back(group[i]);
                    gd[group[i]]++;
                }
            }
        }

        vector<int> go;
        queue<int> q;

        for (int i = 0; i < m; i++)
            if (!gd[i]) q.push(i);

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            go.push_back(u);

            for (int v : gg[u])
                if (--gd[v] == 0) q.push(v);
        }

        if (go.size() != m) return {};

        vector<int> ans;

        for (int g : go) {
            vector<int> d(n, 0);
            queue<int> q;

            for (int u : items[g])
                for (int v : ig[u])
                    if (group[v] == g) d[v]++;

            for (int u : items[g])
                if (!d[u]) q.push(u);

            int cnt = 0;

            while (!q.empty()) {
                int u = q.front();
                q.pop();
                ans.push_back(u);
                cnt++;

                for (int v : ig[u]) {
                    if (group[v] == g && --d[v] == 0)
                        q.push(v);
                }
            }

            if (cnt != items[g].size()) return {};
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna