class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26, 0);
        int score = 0;

        for(char c : word) {
            freq[c - 'a']++;
        }

        for(int i=0; i<chars.size(); i++) {
            score += min(freq[chars[i] - 'a'], limits[i]);
        }

        return score;
    }
};
