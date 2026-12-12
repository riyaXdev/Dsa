class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        int sum = 1;
        int i=1;
        
        while(i < n){

            //flat surface
            if(ratings[i] == ratings[i-1]){
                sum++;
                i++;
                continue;
            }
            //for increasing slope
            int peak = 1;
            while(i<n && ratings[i] > ratings[i-1]){
                peak++;
                sum += peak;
                i++;
            }
            //for decreasing slope
            int down = 0;
            while(i < n && ratings[i] < ratings[i-1]){
                down++;
                sum += down;
                i++;
            }
            down++; // increasing down by 1
            if(down > peak) sum+= (down - peak);
        }
        return sum;
    }
};