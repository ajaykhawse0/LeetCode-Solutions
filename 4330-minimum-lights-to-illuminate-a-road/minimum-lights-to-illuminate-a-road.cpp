class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> illuminated(n, 0);

        // for(int i=0;i<n;i++){
        //     if(lights[i]==0)continue;
        //    int v = lights[i];
        //     for(int j=max(0,i-v);j<=min(n-1,i+v);j++){
        //         illuminated[j]=1;
        //     }
        // }
        // Lets Use difference array
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }
        // once lets mark the illuminated ones
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            if (curr > 0) {
                illuminated[i] = 1;
            }
        }


        int extraLights = 0;
        int i = 0;
        
        while (i < n) {
            if (illuminated[i]) {
                i++;
                continue;
            }
            int place = min(n - 1, i + 1);
            extraLights++;
            int right = min(n - 1, place + 1); // covered till this
            i = right + 1;
        }
        return extraLights;
    }
};