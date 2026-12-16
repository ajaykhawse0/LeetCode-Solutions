class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n = heights.size();
        
        vector<int>st;
        vector<int>ans(n,0);

        for(int i=0;i<n;i++){
            while(!st.empty() && heights[st.back()]<=heights[i]){
                //st.top() can't see beyond heights[i] but can see him
                ans[st.back()]++;
                st.pop_back();
            }

            if(!st.empty()){
                //shorter height person is in front
                ans[st.back()]++;
            }
            st.push_back(i);
        }
  return ans;  }
};