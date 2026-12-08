
class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> unique;

        for (string email : emails) {
            int at = email.find('@');

            string local = email.substr(0, at);
            string domain = email.substr(at + 1);

            // Remove everything after '+'
            int plus = local.find('+');

            if (plus != string::npos) {
                local = local.substr(0, plus);
            }

            // Remove all dots
            string newLocal = "";

            for (char ch : local) {
                if (ch != '.') {
                    newLocal += ch;
                }
            }

            // Store modified email
            unique.insert(newLocal + "@" + domain);
        }

        return unique.size();
    }
};
