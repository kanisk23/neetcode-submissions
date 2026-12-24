class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zero = 0;
        int product = 1;
        int n = nums.size();
        vector <int> ans(n,0);
        for(int i =0; i < n; i++)
        {
            if(nums[i] == 0)
            {
                zero = zero+1;
            }

        }
        if(zero == 0)
        {
            
            for(int i = 0; i < n; i++)
            {
                product = product*nums[i];
            }
            for(int i = 0; i < n; i++)
            {
                ans[i] = product/nums[i];
            }
            return ans;
        }
        else if(zero >= 2)
        {
            for(int i = 0; i < n; i++)
            {
                ans[i] = 0;
            }
            return ans;
        }
        else
        {
            for(int i =0; i < n; i++)
            {
                if(nums[i] !=0)
                {
                    product = product*nums[i];
                }

            }
            for(int i = 0; i < n ; i++)
            {
                if(nums[i] != 0)
                {
                    ans[i] = 0;
                }
                if(nums[i] == 0)
                {
                    ans[i] = product;
                }
                
            }
            return ans;
        }

    }
};
