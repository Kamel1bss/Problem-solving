class Solution {
public:
    bool canJump(vector<int>& nums) {
        int mx_step = nums[0];
        int n = (int)nums.size();
        for(int i = 1; i < n; i++){
            if(mx_step >= i){
                mx_step = max(mx_step, i + nums[i]);
            }
            else
                return false;
        }

        return true;
    }
};