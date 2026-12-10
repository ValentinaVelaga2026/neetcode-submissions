#include<string>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> res;
        unordered_map<string,vector<string>> dict;
        vector<int> freq(26,0);

        for(auto x: strs)
        {
            vector<string> t;
            for(int i = 0; i< x.length(); i++)
            {
                freq[x[i] - 'a']++;
            }

            string arrayString =string(freq.begin(),freq.end());
            fill(freq.begin(), freq.end(), 0);
            if(dict.find(arrayString) != dict.end())
            {
                dict[arrayString].push_back(x);
                continue;
            }
            t.push_back(x);
            dict[arrayString] = t;
            
        }

        for(auto x : dict)
        {
            res.push_back(x.second);
        }
        return res;

    }
};
