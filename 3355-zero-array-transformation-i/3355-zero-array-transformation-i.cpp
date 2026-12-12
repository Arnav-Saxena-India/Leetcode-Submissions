class Solution {
public:
    bool checkzero(vector<int>&nums){
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0) return false;
        }
        return true;
    }
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        vector<int>diff(nums.size()+1,0);
        for(const auto &q:queries){
            diff[q[0]]+=1;
            diff[q[1]+1]-=1;
        }
        for(int i=1;i<nums.size();i++)diff[i]+=diff[i-1];
        for(int i=0;i<nums.size();i++){
            nums[i]=nums[i]-diff[i];
        }
        return checkzero(nums);
    }
};