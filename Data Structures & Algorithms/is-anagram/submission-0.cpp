class Solution {
public:
    bool isAnagram(string s, string t) {
        
        map<char,int> freqTable;

        for(int i = 0 ; i < s.length() ; i ++)
        {
            freqTable.insert({ s[i], 0});
            freqTable[s[i]]++;
        }

        for(int i =0; i<t.length(); i++)
        {
            if(freqTable.find(t[i]) != freqTable.end())
            {
                freqTable[t[i]]--;
            }
            else 
            {
                return false;
            }
        }

        for(auto x : freqTable)
        {
            if(x.second != 0)
            {
                return false;
            }
        }

        return true;
    }
};
