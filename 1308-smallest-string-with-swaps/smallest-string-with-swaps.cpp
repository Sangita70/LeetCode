class Solution {
public:

    vector<int> parent, size;

    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v) {

        int pu = find(u);
        int pv = find(v);

        if(pu == pv)
            return;

        if(size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        size.assign(n, 1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Step 1: Connect indices
        for(auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 2: Group characters
        unordered_map<int, vector<char>> mp;

        for(int i = 0; i < n; i++) {
            mp[find(i)].push_back(s[i]);
        }

        // Step 3: Sort characters in every group
        for(auto &it : mp) {
            sort(it.second.begin(), it.second.end(), greater<char>());
        }

        // Step 4: Construct smallest string
        for(int i = 0; i < n; i++) {

            int root = find(i);

            s[i] = mp[root].back();

            mp[root].pop_back();
        }

        return s;
    }
};