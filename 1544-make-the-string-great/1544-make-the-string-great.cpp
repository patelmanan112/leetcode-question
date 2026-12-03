class Solution {
public:
    string makeGood(string s) {
        stack<char> ans;
        for(int i =0; i<s.size(); i++){
            if( !ans.empty() && abs(ans.top() - s[i]) == 32 ){
                ans.pop();
                continue;
            }
            ans.push(s[i]);
        }
        string str;
        while(!ans.empty()){
            char temp = ans.top();
            str = str +  temp;
            ans.pop();
        }
        reverse(str.begin() , str.end());
        return str;
    }
};