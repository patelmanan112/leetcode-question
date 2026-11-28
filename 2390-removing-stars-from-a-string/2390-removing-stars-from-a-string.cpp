class Solution {
public:
    string removeStars(string s) {

        string ans = "";
        for(int i = 0; i<s.size() ; i++){
            if(s[i] == '*'){
                ans.pop_back();
            }
            else{
                ans +=s[i];
            }
        }
        return ans;
     
    }
};


//    string ans;
//         stack<char> sta;
//         for(char it : s){
//             if(it == '*'){
//                 sta.pop();
//             }
//             else{
//                 sta.push(it);
//             }
//         }
//         while(!sta.empty()){
//             ans +=  sta.top();
//             sta.pop();
//         }
//         reverse(ans.begin() , ans.end());
//         return ans;