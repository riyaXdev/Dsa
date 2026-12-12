class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = -1e9;
        long long secondlar = -1e9;
        for(auto x: nums){
            long long val = abs((long long)x); // to avoid overflow
            if(val >= largest){
                secondlar = largest;
                largest = val;
            }
            else if(val > secondlar){
                secondlar = val;
            }
        }
        return largest * secondlar * 100000;
    }
};