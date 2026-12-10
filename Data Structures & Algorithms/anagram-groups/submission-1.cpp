#include<string>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> dict;
        vector<int> freq(26, 0);

        for (auto& x : strs) {

            for (char c : x) {
                freq[c - 'a']++;
            }

            string arrayString(freq.begin(), freq.end());

            dict[arrayString].push_back(x);

            fill(freq.begin(), freq.end(), 0);
        }

        for (const auto& x : dict) {
            res.push_back(x.second);
        }

        return res;

    }
};
