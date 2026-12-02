class DSU{
    public:
    vector<int>parent,rank;
    DSU(int n)
    {
        parent.resize(n,0);
        rank.resize(n,0);
        for(int i=0; i<n; i++) parent[i]=i;
    }
    int Find(int x)
    {
        if(parent[x]==x) return x;
        return parent[x]=Find(parent[x]);
    }
    void Union(int x, int y)
    {
        int px=Find(x);
        int py=Find(y);
        if(px==py) return;
        if(rank[px]>rank[py]) parent[py]=px;
        else if(rank[px]<rank[py]) parent[px]=py;
        else
        {
            parent[px]=py;
            rank[py]++;
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        DSU dsu(n);
        for(auto u:pairs)
        {
            dsu.Union(u[0],u[1]);
        }
        unordered_map<int,vector<int>>mp;
        for(int i=0; i<n; i++)
        {
           int root=dsu.Find(i);
           mp[root].push_back(i);
        }
        for(auto [u,v]:mp)
        {
            string charr;
            for(int i=0; i<v.size();i++) charr+=s[v[i]];
            sort(begin(charr),end(charr));
            for(int j=0; j<v.size(); j++) s[v[j]]=charr[j];
        }
    return s;
    }
};