class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        int slow=0, fast=0;
        while(slow<n){
            slow=nums[slow];
            fast=nums[nums[fast]];
            if(slow==fast) break;
        }
        int slow2=0;
        while(slow<n){
            slow=nums[slow];
            slow2=nums[slow2];
            if(slow2==slow) return slow;
        }
        return -1;
    }
};
