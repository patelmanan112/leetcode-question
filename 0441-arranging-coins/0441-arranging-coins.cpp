class Solution {
public:
    int arrangeCoins(int n) {
       
        //  int upd = ceil(n/2.0);
        //  int row =upd;
        // while(row <= n  && row >0){
        //  n = n - row;
        //  row--;

        // }
        // return ++row;

        int count=0;
        int i=1;
        while(n>0){
            n=n-i;
            i++;
            if(n>=0)
                count++;
        }
        return count;
    }
};