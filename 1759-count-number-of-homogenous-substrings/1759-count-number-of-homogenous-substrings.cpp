
class Solution {
public:
    int countHomogenous(string s) {
        long long ans = 0;
        long long count = 0;
        const int MOD = 1e9 + 7;

        for (int i = 0; i < s.size(); i++) {

            if (i > 0 && s[i] == s[i - 1]) {
                count++;
            } 
            else {
                count = 1;
            }

            ans = (ans + count) % MOD;
        }

        return ans;
    }
};
