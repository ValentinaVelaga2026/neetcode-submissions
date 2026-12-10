class Solution {
public:

    static bool cmp(pair<int,int>& a, pair<int,int>& b) 
    {
    return a.second > b.second;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {

        vector<int> res;
        map<int, int> freq;

        for(int i = 0; i < nums.size() ; i++)
        {
            freq[nums[i]]++;
        }

        //converting map into vector
        vector<pair<int, int>> v(freq.begin(), freq.end());

        sort(v.begin(),v.end(),cmp);
        
        for (int i =0 ; i < k ;i++)
        {
            res.push_back(v[i].first);
        }

        return res;

    }
};
