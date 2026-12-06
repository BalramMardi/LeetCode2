class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;
        adj.reserve(n);
        deg.reserve(n);

        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int startNode = pairs[0][0];
        for (const auto& [node, d] : deg) {
            if (d == 1) {
                startNode = node;
                break;
            }
        }

        vector<int> st;
        st.reserve(n + 1);
        st.push_back(startNode);

        vector<int> path;
        path.reserve(n + 1);

        while (!st.empty()) {
            int u = st.back();
            auto it = adj.find(u);
            if (it != adj.end() && !it->second.empty()) {
                int v = it->second.back();
                it->second.pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> res;
        res.reserve(n);
        for (int i = 0; i < n; i++) {
            res.push_back({path[i], path[i + 1]});
        }
        return res;
    }
};