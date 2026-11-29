class DSU {
public:
    vector<int> parent, rank;

    DSU(int n) {
        parent.resize(n);
        rank.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x), py = find(y);
        if (px == py) return;
        if (rank[px] < rank[py]) swap(px, py);
        parent[py] = px;
        if (rank[px] == rank[py]) rank[px]++;
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> ans;
        ans.reserve(requests.size());

        for (auto& req : requests) {
            int pu = dsu.find(req[0]);
            int pv = dsu.find(req[1]);

            if (pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;
            for (auto& res : restrictions) {
                int px = dsu.find(res[0]);
                int py = dsu.find(res[1]);
                if ((px == pu && py == pv) || (px == pv && py == pu)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                dsu.unite(pu, pv);
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};