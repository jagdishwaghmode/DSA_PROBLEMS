class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        int n = chars.size();
        for(int i = 0; i<n; i++){
            int cnt = 0;
            for(int j = 0; j<word.size(); j++){
                if(word[j]==chars[i]&&limits[i]>cnt){
                    cnt++;
                    score++;
                }
            }
        }
        return score;
    }
};