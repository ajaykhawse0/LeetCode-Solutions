class DSU{
    public:
    vector<int>parent;
    vector<int>rank;
    DSU(int n){
        parent.resize(n);
        rank.resize(n,0);

    iota(parent.begin(),parent.end(),0);
    }

    int find(int u){
        if(u==parent[u])return u;

        return parent[u]=find(parent[u]);
    }


    void unionByRank(int u,int v){
        int pu  = parent[u];
        int pv  = parent[v];

        if(pu==pv)return;

        if(rank[pu]<rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pv]<rank[pu]){
            parent[pv] = pu;
        }
        else{
           parent[pv] = pu;
           rank[pu]++; 
        }
    }


};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU ds(n);

        vector<bool>ans;

        for(vector<int>req:requests){
            int pu = ds.find(req[0]);
            int pv = ds.find(req[1]);

            int valid = true;

            for(vector<int>res:restrictions){
                int pa =  ds.find(res[0]);
                int pb =  ds.find(res[1]);

                if((pa==pu && pb==pv) || (pb==pu && pa==pv)){
                    valid = false;
                    break;
                }


            }
            if(valid){
                ans.push_back(true);
                ds.unionByRank(req[0],req[1]);
            }
            else{
                ans.push_back(false);

            }
        }
  return ans;  }
};