class Solution {
  public:
  
    vector<int> getNLL(vector<int> &arr){
        int n = arr.size();
        
        vector<int> ans(n);
        stack<int> st;
        
        for(int i = 0; i < n; i++){
            if(st.empty()){
                ans[i] = -1;
            }
            else{
                while(!st.empty() && arr[st.top()] < arr[i]){
                    st.pop();
                }
                ans[i] = st.empty() ?-1:st.top();
            }
            st.push(i);
        }
        
        return ans;
    }
    
    vector<int> getNLR(vector<int> &arr){
        int n = arr.size();
        
        vector<int> ans(n);
        stack<int> st;
        
        for(int i = n-1; i >= 0; i--){
            if(st.empty()){
                ans[i] = n;
            }
            else{
                while(!st.empty() && arr[st.top()] <= arr[i]){
                    st.pop();
                }
                ans[i] = st.empty() ? n :st.top();
            }
            st.push(i);
        }
        
        return ans;
    }
  
    int countSubarrays(vector<int>& arr, int l, int r) {
        // code here
        int ans = 0;
        int n = arr.size();
        
        vector<int> NLL = getNLL(arr);
        vector<int> NLR = getNLR(arr);
        
        // for(auto i : NLL){
        //     cout << i << " ";
        // }
        
        // cout << endl;
        
        // for(auto i : NLR){
        //     cout << i << " ";
        // }
        
        for(int i = 0; i < n; i++){
            if(arr[i] >= l && arr[i] <= r){
                ans += (i - NLL[i]) * (NLR[i]-i);
            }
        }
        
        return ans;
    }
};