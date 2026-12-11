class Solution {
public:
    // understanding: returns true if the characters
    // across all strings in 'words' can be
    // redistributed so that every string becomes
    // identical, false otherwise
    bool makeEqual(vector<string>& words) 
    {
        
        std::array<int, 26 > counts{}; // value-initialized so all elements
                                    // starts at 0

        for (const std::string& word : words)
            for (char ch : word)
                ++counts[ch - 'a']; // 'a' maps to index 0, 'b' to 1, etc.
        
        const int numWords{ static_cast<int>(words.size()) };

        for (int count : counts)
        {
            // If all the strings are equal, each holds the same number of
            // every letter, so each letter's total must divide evenly amongst
            // them.
            if (count % numWords != 0)
                return false;
        }
        
        return true;
    }
};