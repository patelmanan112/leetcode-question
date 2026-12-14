class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minProf = prices[0];
        int total =0;
        for(int i = 1; i < prices.size(); i++) {
            if(prices[i] > minProf){
                total += prices[i] - minProf;
                minProf = prices[i];
            }
            // maxProf = max(maxProf, prices[i] - minProf);
            minProf = min(minProf, prices[i]);
        }

        return total;
    }
};