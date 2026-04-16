class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        int maxel=INT_MIN;
        vector<int>ans;
        for(int i=0;i<k;i++){
            maxel= max(maxel, nums[i]);
        }
        ans.push_back(maxel);
        int l=1, r=k;
        while(r<n){
         if(nums[l-1]!=maxel){
            maxel= max(maxel,nums[r]);
            ans.push_back(maxel);
         }
         else{
            maxel= *max_element(nums.begin() + l, nums.begin() + r + 1);
            ans.push_back(maxel);
         }
         r++;
         l++;
        }
        return ans;
    }
};