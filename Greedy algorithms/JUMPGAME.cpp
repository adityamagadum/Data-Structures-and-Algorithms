class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxindx=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(i>maxindx) return false;
            maxindx=max(maxindx,i+nums[i]);
        }
        return true;
    }
};