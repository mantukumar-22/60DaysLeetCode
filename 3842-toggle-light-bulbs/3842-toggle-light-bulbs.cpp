class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       vector<bool> arr(100, false) ;

       for(int &bulb : bulbs){
        arr[bulb] = !arr[bulb];
       }

       vector<int> ans;

       for(int i = 0; i <= 100; i++){
        if(arr[i]){
            ans.push_back(i);
        }
       }

       return ans;
    }
};