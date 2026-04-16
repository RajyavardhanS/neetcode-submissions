class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto &a, auto &b) {
            return a[1] < b[1];
        });
        int ans=0;
        int n=intervals.size();
        vector<int>prev=intervals[0];
        for(int i=1;i<n;i++){
            if(intervals[i][0]<prev[1]){
                ans++;
            }
            else{
                prev=intervals[i];
            }
        }
        return ans;
    }
};
