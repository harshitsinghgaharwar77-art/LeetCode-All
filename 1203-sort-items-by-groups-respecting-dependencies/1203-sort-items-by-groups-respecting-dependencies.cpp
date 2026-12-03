
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree) {

        queue<int> q;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int neigh : adj[node]) {

                indegree[neigh]--;

                if(indegree[neigh] == 0) {
                    q.push(neigh);
                }
            }
        }

        if(ans.size() != indegree.size()) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign new groups to ungrouped items

        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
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

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if(group[prev] != group[i]) {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort both graphs

        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);

        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        if(itemOrder.empty() || groupOrder.empty()) {
            return {};
        }

        // Step 5: Group items according to their group

        vector<vector<int>> groupedItems(m);

        for(int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Step 6: Construct final answer using group order

        vector<int> ans;

        for(int g : groupOrder) {

            for(int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};

