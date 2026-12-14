class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i =0;
        int j =0;
        while(i < t.size() && j < s.size()){
            if(s[j] == t[i]){
                j++;
                i++;
                continue;
            }
        i++;
        }
        if( j  == s.size()){
            return true;
        }
        return false;
    }
};