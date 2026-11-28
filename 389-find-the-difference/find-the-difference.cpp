class Solution {
public:
    char findTheDifference(string s, string t) {
        int xorr = 0;
        for(char &ch : s)
        {
            xorr ^= ch;
        }
        for(char &ch : t)
        {
            xorr ^= ch;
        }
        return (char)(xorr);
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna