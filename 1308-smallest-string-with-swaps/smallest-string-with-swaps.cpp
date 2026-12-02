class DSU{
    vector<int>parent;
    vector<int>rank;

    public :
    DSU(int n){
        parent.resize(n);
        rank.resize(n,1);
        iota(parent.begin(),parent.end(),0);

    }

    int find(int u){
        if(u==parent[u])return u;

        return parent[u] = find(parent[u]);
    }

    void unionByRank(int u,int v){
        int pu = find(u);
        int pv = find(v);

        if(pu==pv)return;

        if(rank[pu]<rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pu]>rank[pv]){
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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU ds(n);

        unordered_map<int,vector<char>>mpp;

        for(auto p:pairs){
            ds.unionByRank(p[0],p[1]);
        }


        for(int i=0;i<n;i++){
            mpp[ds.find(i)].push_back(s[i]);
        }

        for(auto&[key,vec]:mpp){
            sort(vec.rbegin(),vec.rend());//sorted in decreasing order of ascii val
        }
         string res;
        for(int i=0;i<n;i++){
            int key  = ds.find(i);
                res += mpp[key].back();
                mpp[key].pop_back();
        }
 return res;   }
};