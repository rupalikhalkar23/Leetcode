class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> s;
        for (const string& e : emails) {
            size_t at = e.find('@');
            string local;
            for (size_t i = 0; i < at; ++i) {
                if (e[i] == '+') break;
                if (e[i] != '.') local += e[i];
            }
            s.insert(local + e.substr(at));
        }
        return s.size();
    }
};