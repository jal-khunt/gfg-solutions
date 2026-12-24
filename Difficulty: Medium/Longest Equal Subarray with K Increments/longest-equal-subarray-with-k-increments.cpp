class Solution {
  public:
  typedef long long ll;
    int longestEqualK(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int ans = 0;
        int i = 0, j = 0;
        ll sum = 0;
        deque<int> dq;
        
        while(j < n){
            sum += arr[j];
            
            while(!dq.empty() && arr[dq.back()] <= arr[j])
                dq.pop_back();
                
            dq.push_back(j);
            
            while((1LL * arr[dq.front()]*(j - i + 1) - sum) > k){
                sum -= arr[i];
                
                if(dq.front() == i)
                    dq.pop_front();
                    
                i++;
            }
            
            ans = max(ans, j - i + 1);
            j++;
        }
        
        return ans;
    }
};