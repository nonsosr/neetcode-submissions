class Solution {
public:

    int maxEnvelopes(vector<vector<int>>& envelopes) 
    {
        std::sort(envelopes.begin(), envelopes.end(),
            [](const std::vector<int>& a, const std::vector<int>& b)
            {
                if (a[0] != b[0])
                    return a[0] < b[0];
                return a[1] > b[1];
            });
        
        std::vector<int> tails{};
        
        for (const std::vector<int>& envelope : envelopes)
        {
            const int height{ envelope[1] };
            auto it{ std::lower_bound(tails.begin(), tails.end(), height) };

            if (it == tails.end())
                tails.push_back(height);
            else
                *it = height;
        }

        return static_cast<int>(tails.size());
    }
};