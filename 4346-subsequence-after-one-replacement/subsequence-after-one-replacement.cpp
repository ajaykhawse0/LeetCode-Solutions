class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        
        if(n<m)return false;

        //prefL stores the earliest index where t makes an index s[0...i]
        vector<int>prefL(m,-1);
        int j = 0;
        for(int i=0;i<m;i++){
            while(j<n && t[j]!=s[i])j++;

            if(j>=n)break;

            prefL[i] = j;
            j++;
            
        }
        
        if(prefL[m-1]!=-1)return true;
        
        vector<int>suffR(m,-1);
         j = n-1;
        for(int i=m-1;i>=0;i--){
            while(j>=0 && t[j]!=s[i])j--;

            if(j<0)break;

            suffR[i] = j;
            j--;
            
        }

        for(int i=0 ;i<m;i++){
            if(i==0){
                if(m==1 && n>=1)return true;
                if(m>1  && suffR[1] >= 1)return true;
            }
            else if(i==m-1){
                if(prefL[m-2]!=-1 && prefL[m-2]<=n-2)return true;
            }
            else{
                if(prefL[i-1]!=-1 && suffR[i+1]!=-1 && suffR[i+1]-prefL[i-1]>=2)return true;
            }
        }

 return false;   }
};