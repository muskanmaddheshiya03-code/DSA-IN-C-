class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length(), m = t.length();
        if (n > m) return false;
        
        const int INF = 1e9;
        vector<int> pref(n, INF), suff(n, -1);
        
        // 1. Earliest match index in t for prefix s[0..i]
        int j = 0;
        for (int i = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) j++;
            if (j < m) {
                pref[i] = j;
                j++;
            } else {
                break;
            }
        }
        
        // 2. Latest match index in t for suffix s[i..n-1]
        j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                break;
            }
        }
        
        // 3. Try replacing s[i] (or check if s is already a subsequence)
        for (int i = 0; i < n; ++i) {
            int left_end = (i == 0) ? -1 : pref[i - 1];
            int right_start = (i == n - 1) ? m : suff[i + 1];
            
            // Need at least 1 character in t strictly between left_end and right_start
            if (left_end + 1 < right_start) {
                return true;
            }
        }
        
        return false;
    }
};