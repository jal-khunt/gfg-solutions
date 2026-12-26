class Solution {
public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();

        set<int> seen;
        map<int, int> conflict;

        // Find invalid intervals
        for (int x : arr) {
            auto it = seen.lower_bound(x);

            if (it != seen.begin() && it != seen.end()) {
                int L = *prev(it);
                int R = *it;

                if (conflict.count(R))
                    conflict[R] = max(conflict[R], L);
                else
                    conflict[R] = L;
            }

            seen.insert(x);
        }

        // Partition in sorted order
        int ans = 1;
        int start = *seen.begin();

        for (auto [R, L] : conflict) {
            if (L >= start) {
                ans++;
                start = R;
            }
        }

        return ans;
    }
};