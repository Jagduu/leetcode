class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        int i, j, n = nums.size();

        for(i = 0; i < n; i++)
        {
            for(j= i+1 ; j < n; j++)
            {
                if(target == nums[i] + nums[j])
                {
                    return {i, j};
                }
            }
        }

        return {};
    }
};