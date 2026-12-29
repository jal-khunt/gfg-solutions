class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        unordered_map<int,int> map;
        
        int n = arr.size();
        
        for(int i = 0; i < n; i++){
            map[arr[i]]++;
        }
        
        int ans = 0;
        
        for(auto entry : map){
            ans = max(ans, entry.second);
        }
        
        return ans;
    }
};