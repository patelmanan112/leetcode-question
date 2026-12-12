class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        for(int i =0; i<flowerbed.size(); i++){
          if(flowerbed[i] == 0){
            if(( i ==0 || flowerbed[i - 1] == 0 ) && (i == flowerbed.size() - 1  || flowerbed[i + 1] == 0)){
                --n;
                flowerbed[i] = 1;
            }
          }
           
        }

        if(n <=0){
            return true;
        }

        return false;
    }
};


//   if(flowerbed[i] == 0){
//                 count++;
//             }
//             else if(flowerbed[i] == 1){
//             if(!count%2==0 && count !=1){
//                 --n;
//                 count =0;
//             }
//                 count =0;
//             }