class Solution {
private:
    bool isPalindrome(int start, int end, string s)
    {
        while(start <= end)
        {
            if(s[start++] != s[end--])
                return false;
        }
        return true;
    }

    void stringPartition(int idx, string s, vector<string>& str, vector<vector<string>>& result)
    {
        if(idx == s.size())
        {
            result.push_back(str);
            return;
        }
        for(int i = idx; i < s.size(); i++)
        {
            if(isPalindrome(idx, i, s))
            {
                str.push_back(s.substr(idx, i - idx + 1));
                stringPartition(i + 1, s, str, result);
                str.pop_back();
            }
        }
    }

public:
    vector<vector<string>> partition(string s) {
        vector<string> str;
        vector<vector<string>> result;
        stringPartition(0, s, str, result);
        return result;
    }
};