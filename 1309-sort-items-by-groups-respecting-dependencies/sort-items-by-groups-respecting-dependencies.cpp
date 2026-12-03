class Solution {
public:
    // Perform Topological Sorting using Kahn's Algorithm (BFS)
    vector<int> topoSort(vector<vector<int>>& adj, vector<int> indegree) {

        int n = adj.size();
        queue<int> q;
        vector<int> order;

        // Push all nodes having zero indegree into the queue
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int curr = q.front();
            q.pop();

            order.push_back(curr);

            // Remove outgoing edges from the current node
            for(int neighbour : adj[curr]){
                indegree[neighbour]--;

                if(indegree[neighbour] == 0){
                    q.push(neighbour);
                }
            }
        }

        // If all nodes are not processed, the graph contains a cycle
        if(order.size() != n){
            return {};
        }

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

        // Step 1: Assign a unique group to every ungrouped item
        for(int i = 0; i < n; i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }

        // Step 2: Create the item dependency graph
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        // Create the group dependency graph
        vector<vector<int>> groupAdj(m);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build both dependency graphs
        for(int item = 0; item < n; item++){

            for(int prevItem : beforeItems[item]){

                // prevItem must appear before item
                itemAdj[prevItem].push_back(item);
                itemIndegree[item]++;

                int prevGroup = group[prevItem];
                int currGroup = group[item];

                // Add a group dependency only if the groups differ
                if(prevGroup != currGroup){
                    groupAdj[prevGroup].push_back(currGroup);
                }
            }
        }

        // Step 4: Remove duplicate edges from the group graph
        for(int g = 0; g < m; g++){

            sort(groupAdj[g].begin(), groupAdj[g].end());

            groupAdj[g].erase(
                unique(groupAdj[g].begin(), groupAdj[g].end()),
                groupAdj[g].end()
            );
        }

        // Calculate group indegrees after removing duplicate edges
        for(int g = 0; g < m; g++){
            for(int nextGroup : groupAdj[g]){
                groupIndegree[nextGroup]++;
            }
        }

        // Step 5: Find the topological ordering of groups
        vector<int> groupOrder = topoSort(groupAdj, groupIndegree);

        // A cycle in the group graph makes a valid ordering impossible
        if(groupOrder.empty()){
            return {};
        }

        // Step 6: Find the topological ordering of items
        vector<int> itemOrder = topoSort(itemAdj, itemIndegree);

        // A cycle in the item graph makes a valid ordering impossible
        if(itemOrder.empty()){
            return {};
        }

        // Step 7: Collect items belonging to each group while preserving their relative topological ordering
        vector<vector<int>> groupItems(m);

        for(int item : itemOrder){
            groupItems[group[item]].push_back(item);
        }

        // Step 8: Construct the final answer by processing groups in their topological order
        vector<int> ans;

        for(int g : groupOrder){
            for(int item : groupItems[g]){
                ans.push_back(item);
            }
        }

        return ans;
    }
};