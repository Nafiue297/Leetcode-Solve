class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto u:arr) mp[u]++;
        for(auto u:arr)
        {
            if(mp[u]==1) k--;
            if(k==0) return u;

        }
        return "";
    }
};