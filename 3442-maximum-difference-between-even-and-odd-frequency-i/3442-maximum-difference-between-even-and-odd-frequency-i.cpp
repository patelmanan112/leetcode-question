class Solution {
public:
    int maxDifference(string s) {
        map<char , int> m;
        for(auto& ch: s){
            if(m[ch]){
                m[ch]++;
            }
            else{
                m[ch]++;
            }
        }
        int evenMax = INT_MAX;
        int oddMax = 0;
        int ansMax = INT_MIN;
        for(auto& it: m){
            if(it.second%2 ==0){
                evenMax = min(evenMax , it.second);
            }
            else{
                oddMax = max(oddMax , it.second);
            }
        }
        return oddMax - evenMax;
    }
};