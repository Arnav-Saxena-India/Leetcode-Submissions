class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
    int left=0;
    int curr=0;
    int ans=1e9;
    for(int right=0;right<n;right++){
        curr+=nums[right];
        while(curr>=target){
            ans=min(ans,right-left+1);
            curr-=nums[left];
            left++;
            }
        }
        return ans==1e9?0:ans;
    }
};