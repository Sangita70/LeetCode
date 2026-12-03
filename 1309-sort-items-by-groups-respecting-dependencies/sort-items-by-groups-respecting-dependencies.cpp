class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        // Step 2: Create two graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build graphs
        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                if(group[prev] == group[i]) {

                    // Same group: item dependency
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;

                }
                else {

                    // Different groups: group dependency
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort of groups
        queue<int> q;

        for(int i = 0; i < m; i++) {
            if(groupIndegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> groupOrder;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            groupOrder.push_back(node);

            for(int adj : groupGraph[node]) {

                groupIndegree[adj]--;

                if(groupIndegree[adj] == 0) {
                    q.push(adj);
                }
            }
        }

        // Cycle detected in group graph
        if(groupOrder.size() != m) {
            return {};
        }

        // Step 5: Store items according to their groups
        vector<vector<int>> items(m);

        for(int i = 0; i < n; i++) {
            items[group[i]].push_back(i);
        }

        // Step 6: Topological sort inside each group
        vector<int> ans;

        for(int g : groupOrder) {

            queue<int> q;

            for(int node : items[g]) {
                if(itemIndegree[node] == 0) {
                    q.push(node);
                }
            }

            int cnt = 0;

            while(!q.empty()) {

                int node = q.front();
                q.pop();

                ans.push_back(node);
                cnt++;

                for(int adj : itemGraph[node]) {

                    itemIndegree[adj]--;

                    if(itemIndegree[adj] == 0) {
                        q.push(adj);
                    }
                }
            }

            // Cycle detected inside a group
            if(cnt != items[g].size()) {
                return {};
            }
        }

        return ans;
    }
};