class Solution {
public:
    vector<string> topKFrequent(vector<string>& v, int k) {
         unordered_map<string,int> mp;

        for (int i=0;i<v.size();i++) {
            mp[v[i]]++;
        }

        vector<pair<string, int>> x(mp.begin(), mp.end());

        sort(x.begin(), x.end(), [](auto a, auto b) {
            if (a.second != b.second)
                return a.second > b.second;

            return a.first < b.first;
        });

        vector<string> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(x[i].first);
        }

        return ans;
    }
};