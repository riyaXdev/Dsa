class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int mod = 1e9 + 7;
        long long total = 0;
        int n = arr.size();
        vector<int>nse(n);
        vector<int>psee(n);
        stack<int>st1,st2;

        //calculate nse
        for(int i=n-1;i>=0;i--){
            while(!st1.empty() && arr[st1.top()] >= arr[i]){
                st1.pop();
            }
            nse[i] = st1.empty() ? n : st1.top();

            st1.push(i);
        }

        //calculate psee
        for(int i=0;i<n;i++){
            while(!st2.empty() && arr[st2.top()] > arr[i]){
                st2.pop();
            }
            psee[i] = st2.empty() ? -1 : st2.top();
            st2.push(i);
        }
        ///calculating contribution

        long long contri = 0;
        for(int i=0;i<n;i++){
            long long left = i - psee[i];
            long long right = nse[i] - i;
            contri = (left * right ) % mod;
            contri = (contri * arr[i] ) % mod;
            total = (total + contri) % mod;
        }
        return total;
    }
};