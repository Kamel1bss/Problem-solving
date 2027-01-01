class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = (int)nums.size();
        vector<int> freq(n + 1, 0);

        for(int i = 0 ; i < n; i++)
            freq[nums[i]]++;

        int zer0 = -1, dubl = -1;
        for(int i = 1; i <= n; i++){
            if(freq[i] == 2)
                dubl = i;
            
            if(freq[i] == 0)
                zer0 = i;
        }

        return {dubl, zer0};
    }
};