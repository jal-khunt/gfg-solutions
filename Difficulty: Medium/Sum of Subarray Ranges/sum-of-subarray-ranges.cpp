class Solution {
  public:
  
  typedef long long ll;
  
    vector<int> getNSL(vector<int>& arr, int n){
        vector<int> res(n);
        stack<int> st;

        for(int i = 0; i < n; i++){
            if(st.empty()){
                res[i] = -1;
            } else {
                while(!st.empty() && arr[st.top()] > arr[i])
                    st.pop();

                res[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }

        return res;
    }

    vector<int> getNSR(vector<int>& arr, int n){
        vector<int> res(n);
        stack<int> st;

        for(int i = n-1; i >= 0; i--){
            if(st.empty()){
                res[i] = n;
            } else {
                while(!st.empty() && arr[st.top()] >= arr[i])
                    st.pop();

                res[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }

        return res;
    }  
  
    vector<int> getNLL(vector<int>& arr, int n){
        vector<int> res(n);
        stack<int> st;

        for(int i = 0; i < n; i++){
            if(st.empty()){
                res[i] = -1;
            } else {
                while(!st.empty() && arr[st.top()] < arr[i])
                    st.pop();

                res[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }

        return res;
    }

    vector<int> getNLR(vector<int>& arr, int n){
        vector<int> res(n);
        stack<int> st;

        for(int i = n-1; i >= 0; i--){
            if(st.empty()){
                res[i] = n;
            } else {
                while(!st.empty() && arr[st.top()] <= arr[i])
                    st.pop();

                res[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }

        return res;
    }
    
    int subarrayRanges(vector<int>& arr) {
        // code here
        
        int n = arr.size();
        
        vector<int> NSL = getNSL(arr,n);
        vector<int> NSR = getNSR(arr,n);
        vector<int> NLL = getNLL(arr,n);
        vector<int> NLR = getNLR(arr,n);
        
        int maxSum = 0, minSum = 0;
        
        for(int i = 0; i < n; i++){
            
            int ls = i - NSL[i];
            int rs = NSR[i] - i;
            
            minSum += (ls * rs * arr[i]);
            
            int lr = i - NLL[i];
            int rr = NLR[i] - i;
            
            maxSum += (lr * rr * arr[i]);
        }
        
        return (int)(maxSum - minSum);
        
    }
};