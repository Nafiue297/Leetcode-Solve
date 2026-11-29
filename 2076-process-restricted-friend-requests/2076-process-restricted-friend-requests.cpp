class DSU{
    public:
    vector<int>parent,rank;
    DSU(int n)
    {
       parent.resize(n);
       rank.resize(n);
       for(int i=0; i<n; i++) parent[i]=i;
    }
    int Find(int x)
    {
        if(x==parent[x]) return x;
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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
      DSU dsu(n);
      vector<bool>res;
      for(auto u:requests)
      {
        int x=u[0];
        int y=u[1];
        int rootx=dsu.Find(x);
        int rooty=dsu.Find(y);
        bool valid=true;
        if(rootx!=rooty)
        {
           
            for(auto x:restrictions)
            {
                int xy=dsu.Find(x[0]);
                int yx=dsu.Find(x[1]);
            if((xy==rootx and yx==rooty) or (xy==rooty and yx==rootx)) 
            {
                valid=false;
                break;
            }
            }
        }
        if(valid) dsu.Union(x,y);
          res.push_back(valid);
      }
    return res;  
    }
};