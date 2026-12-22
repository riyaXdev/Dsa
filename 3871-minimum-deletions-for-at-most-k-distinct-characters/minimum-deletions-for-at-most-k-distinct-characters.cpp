class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
        }
        vector<int>freq;
        for(auto it:mpp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int d = mpp.size() - k;
        if(d<=0) return 0;
        int sum=0;
        for(int i=0;i<d;i++){
            sum+=freq[i];
        }
        return sum;
    }
};