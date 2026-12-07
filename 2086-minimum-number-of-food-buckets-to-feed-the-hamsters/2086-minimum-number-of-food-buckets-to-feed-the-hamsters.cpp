class Solution {
public:
    int n;

    bool possible(int mid, string s)
    {
        int cnt = 0;

        for(int i = 0; i < n; i++)
        {
            if(s[i] == 'H')
            {
                // Already served by a bucket on the left
                if(i > 0 && s[i-1] == 'B')
                    continue;

                // Prefer placing a bucket on the right
                if(i < n-1 && s[i+1] == '.')
                {
                    s[i+1] = 'B';
                    cnt++;
                }
                // Otherwise place it on the left
                else if(i > 0 && s[i-1] == '.')
                {
                    s[i-1] = 'B';
                    cnt++;
                }
                else
                    return false;

                if(cnt > mid)
                    return false;
            }
        }

        return true;
    }

    int minimumBuckets(string hamsters) {
        n = hamsters.size();

        int ans = -1;
        int low = 0, high = n;

        while(low <= high)
        {
            int mid = low + (high-low)/2;

            if(possible(mid, hamsters))
            {
                ans = mid;
                high = mid-1;
            }
            else
                low = mid+1;
        }

        return ans;
    }
};