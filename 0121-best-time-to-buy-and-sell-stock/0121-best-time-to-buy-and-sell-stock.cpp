
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minProf = prices[0];
        int maxProf = 0;

        for(int i = 1; i < prices.size(); i++) {
            maxProf = max(maxProf, prices[i] - minProf);

            minProf = min(minProf, prices[i]);
        }

        return maxProf;
    }
};
