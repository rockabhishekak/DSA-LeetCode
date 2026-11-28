class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        //store the frequency of the chars in map or array
        vector<int> charcount(26,0);
        for(char &ch : chars)
        {
            charcount[ch-'a']++;
        }
        int result = 0;

        for(string &word:words)
        {
            vector<int> wordcount(26,0);
            for(char &ch:word)
            {
                wordcount[ch-'a']++;
            }
            bool ok = true;
            for(int i=0;i<26;i++)
            {
                if(wordcount[i]>charcount[i]){
                    ok=false;
                    break;
                }
            }
            if(ok==true)
            {
                result += word.length();
            }
        }
        return result; 
        
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna