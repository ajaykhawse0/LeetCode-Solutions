class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>>& watchedVideos, vector<vector<int>>& friends, int id, int level) {
        vector<int>friendAtlevel;

       int n =  friends.size();
       int k  = level;

       queue<pair<int,int>>q;//{id,lvl}
       vector<int>vis(n,0);
       q.push({id,0});
       vis[id] = 1;

       while(!q.empty() ){
        auto[currId,lvl] = q.front();
        q.pop();

        if(level==lvl){
            friendAtlevel.push_back(currId);
            continue;
        }

        for(int  nei:friends[currId]){
            if(!vis[nei]){
                q.push({nei,lvl+1});
                vis[nei] = 1;
            }
        }
       }

       //frequency map of videos
       unordered_map<string,int>mpp;
        for(auto&fri:friendAtlevel ){
              for(auto vid:watchedVideos[fri]){
                mpp[vid]++;
              }
        }
        //sorting by freq;
        vector<pair<int,string>>temp;
       
        for(auto&[vid,freq]:mpp){
            temp.push_back({freq,vid});
        }

        sort(temp.begin(),temp.end());

        vector<string>ans;

        for(auto[freq,vid]:temp){
            ans.push_back(vid);
        }
       return ans;
    }
};