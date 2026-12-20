class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int>mp;
        int n = chars.size();

        for(auto x: word){
            mp[x]++;
        }
        int ans = 0;
        for(int i=0; i<n; i++){
            if(mp[chars[i]] >= limits[i]){
                ans += limits[i];
            }
            else{
                ans += mp[chars[i]];
            }
        }
        return ans;
    }
};