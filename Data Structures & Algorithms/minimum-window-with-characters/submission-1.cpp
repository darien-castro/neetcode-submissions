class Solution {
public:
    bool bothContain(const int a[128], const int b[128]) {
        for (int i = 0; i < 128; i++) {
            if (b[i] > 0 && a[i] < b[i]) {
                return false;
            }
        }
        return true;
    }

    string minWindow(string s, string t) {
        int t_count[128] = {0};
        int curr_count[128] = {0};
        for (char c : t) {
            t_count[c]++;
        }

        int l = 0, r = 0;
        int bestStart = 0, bestLen = INT_MAX;

        while (r < s.length()) {
            curr_count[s[r]]++;
            r++;

            while (bothContain(curr_count, t_count)) {
                if (r - l < bestLen) {
                    bestLen = r - l;
                    bestStart = l;
                }
                curr_count[s[l]]--;
                l++;
            }
        }

        return bestLen == INT_MAX ? "" : s.substr(bestStart, bestLen);
    }
};