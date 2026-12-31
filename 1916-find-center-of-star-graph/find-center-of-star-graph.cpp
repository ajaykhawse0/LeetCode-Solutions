class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
    //     int n = edges.size();
    //     vector<int>degree(n+2,0);

    //     for(auto edge:edges){
    //         degree[edge[0]]++;
    //         degree[edge[1]]++;
    //     }

    //     for(int i=1;i<=n+1;i++){
    //         if(degree[i]==n)return i;
    //     }
    // return -1;
    
    //O(1) observation center node will appear in all the edges

    if(edges[0][0]==edges[1][0] || edges[0][0] == edges[1][1]){
        return edges[0][0];
    }    
    return edges[0][1];
    }
};