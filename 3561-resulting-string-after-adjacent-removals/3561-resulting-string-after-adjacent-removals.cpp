class Solution {
public:
    string resultingString(string s) {
        string res;
        int n = s.size();
        for(int i=0; i<n; i++)
        {
            if(!res.empty())
            {
                int diff=abs(res.back()-s[i]);
                if(diff==1 or diff==25)
                {
                    res.pop_back();
                    continue;
                } 
                
            }
             res.push_back(s[i]);
        }
        return res;
    }
};