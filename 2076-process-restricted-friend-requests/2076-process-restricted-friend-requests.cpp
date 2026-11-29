class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                        vector<vector<int>>& requests) {

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> result;

        for (auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            if (u == v) {
                result.push_back(true);
                continue;
            }

            bool valid = true;

            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == u && y == v) || (x == v && y == u)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                result.push_back(true);

                if (sz[u] < sz[v])
                    swap(u, v);

                parent[v] = u;
                sz[u] += sz[v];
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};