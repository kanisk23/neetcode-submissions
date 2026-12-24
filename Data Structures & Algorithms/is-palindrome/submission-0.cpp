class Solution {
public:
    bool isPalindrome(string s) {
        string ans = "";
        for( char c : s)
        {
            if( isalnum(c))
            {
                ans += (char)tolower(c);
            }
        }
        int n = ans.size();
        int a = 0;
        int count = 0;
        int b = n-1;
        while( a < b)
        {
            if(ans[a] == ans[b])
            {
                a++;
                b--;
                count++;
            }
            else
            {
                return false;
                break;
            }
        }
        return true;
    }
};