class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        for(int i=0; i<arr.size()-1; i++){
            int maxium = 0;
            for(int j =i+1; j<arr.size(); j++){
                maxium = max(maxium , arr[j]);
            }
            arr[i] = maxium;
        }
        arr[arr.size() -1] = -1;
        return arr;
    }
};