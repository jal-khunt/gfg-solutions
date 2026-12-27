class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        // code here
        deque<int> dq;
        
        dq.push_back(r-1);
        dq.push_back(r);
        
        for(int i = r-1; i >= l; i--){
            if(dq.size() != n)
                dq.push_back(i);
            else 
                break;
        }
        
        if(dq.size() == n)
            return vector<int> (dq.begin(), dq.end());
            
        for(int i = r-2; i >= l; i--){
            if(dq.size() != n)
                dq.push_front(i);
            else
                break;
        }
        
        if(dq.size() == n)
            return vector<int> (dq.begin(), dq.end());
            
        return {-1};
    }
};