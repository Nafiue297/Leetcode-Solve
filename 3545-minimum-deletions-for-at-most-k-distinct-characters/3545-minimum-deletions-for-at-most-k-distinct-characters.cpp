class Solution {
public:
    int minDeletion(string s, int k) {
      int n=s.size();
      unordered_map<char,int>mp;
      for(auto u:s)mp[u]++;
      vector<pair<char,int>>v;
      for(auto u:mp)
      {
        v.push_back({u.first,u.second});
      }
      auto lamda=[&](pair<char,int>a,pair<char,int>b)
      {
        return a.second>b.second;
      };
      sort(v.begin(),v.end(),lamda);
      int sum=0;
      for(int i=k; i<v.size(); i++)
      {
        sum+=v[i].second;
      }
      return sum;
      
    }
};