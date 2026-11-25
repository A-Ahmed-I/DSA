class Solution
{
public:
    bool makeEqual(vector<string> &words)
    {
        int freq[26] = {0};

        for (string &s : words)
        {
            for (char &c : s)
            {
                freq[c - 'a']++;
            }
        }

        int size = words.size();

        for (int i = 0; i < 26; i++)
        {
            if (freq[i] % size != 0)
                return false;
        }

        return true;
    }
};