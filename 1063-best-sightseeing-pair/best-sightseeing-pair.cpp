class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int n = values.size();
        vector<int>arr(n);

        arr[0] = values[0]+0;

        for(int i = 1;i<n;i++){
            arr[i] = max(values[i]+i,arr[i-1]);
        }

        int ans = 0;

        for(int i=1;i<n;i++){
            int x = arr[i-1];
            int y = values[i]-i;

            ans = max(ans,x+y);
        }
 return ans;   }
};