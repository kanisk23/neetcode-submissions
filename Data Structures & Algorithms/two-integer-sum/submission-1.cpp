class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n= nums.size();
        vector <int> b;
        b = nums;
        sort(nums.begin(), nums.end());
        int id1 = 0;
        int id2 = n-1;
        int key1 =0;
        int key2 =0;
        int ans1;
        int ans2;
        while(id1<id2)
        {
            if(nums[id1] + nums[id2] == target)
            {
               key1 = nums[id1];
               key2 = nums[id2];
               break;
            }
            else if (nums[id1]+nums[id2] > target)
            {
                id2--;
            }
            else
            id1++;
        }
        for(int i =0; i <n; i++)
        {
            if(b[i] == key1)
            {
                ans1 = i;
                break;
            }
        }
        for(int i =0; i <n; i++)
        {
            if(b[i] == key2 && i!=ans1)
            {
                ans2 = i;
                break;
            }
        }
        if(ans1 < ans2)
        {
            return {ans1,ans2};
        }
        else
        return {ans2, ans1};
    }
};
