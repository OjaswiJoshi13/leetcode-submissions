class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> freq;

        for(char c : word){
            freq[c]++;
        }

        int n = chars.size();
        int ans = 0;

        for(int i = 0; i < n; i++){
            ans += min(freq[chars[i]], limits[i]);
        }

        return ans;
    }
};