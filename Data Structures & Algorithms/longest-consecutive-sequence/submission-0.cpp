class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int mex = 0;

        for (int x : st)
        {
            // Check if x is the beginning of a sequence
            if (st.find(x - 1) == st.end())
            {
                int count = 1;

                while (st.find(x + 1) != st.end())
                {
                    x++;
                    count++;
                }

                mex = max(mex, count);
            }
        }

        return mex;
    }
};