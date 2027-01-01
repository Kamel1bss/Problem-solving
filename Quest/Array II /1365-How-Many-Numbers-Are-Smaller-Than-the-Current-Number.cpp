class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        // [8, 1, 2, 2, 3]
        // [1, 2, 2, 3, 8]
        // [0, 1, 1, 3, 4]


        int n = (int)nums.size();
        vector<int> arr(nums.begin(), nums.end());
        sort(nums.begin(), nums.end());
        vector<int> ans(n, 0);
        map<int, int> mp;
        for(int i = 1; i < n; i++){
            if(nums[i - 1] == nums[i])
                mp[nums[i]] = mp[nums[i - 1]];
            else
                mp[nums[i]] = i;
        }

        for(int i = 0; i < n; i++)
            ans[i] = mp[arr[i]];

        return ans;
    }
};