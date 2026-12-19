class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        stack<pair<int,int>>st;

        for(int i=0;i<prices.size();i++){
            if(!st.empty() ){
               while(!st.empty() && st.top().first >= prices[i]){
                prices[st.top().second] = st.top().first - prices[i];
                st.pop();
               }

                st.push({prices[i],i});
            }
            else{
                st.push({prices[i],i});
            }
        }

        return prices;
    }
};