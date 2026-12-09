
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for (auto &m : mappings) {
            mp[m[0]][m[1]] = true;
        }

        for (int i = 0; i <= (int)s.size() - (int)sub.size(); i++) {
            bool ok = true;

            for (int j = 0; j < sub.size(); j++) {
                char a = sub[j];
                char b = s[i + j];

                if (a != b && !mp[a][b]) {
                    ok = false;
                    break;
                }
            }

            if (ok) return true;
        }

        return false;
    }
};
