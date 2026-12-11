
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> left(n, -1);
        vector<int> right(n, -1);

        // Step 1: Find earliest matching positions
        int j = 0;

        for (int i = 0; i < n; i++) {

            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            left[i] = j;
            j++;
        }

        // Step 2: Find latest matching positions
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {

            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        // Step 3: Try replacing every character
        for (int i = 0; i < n; i++) {

            int prefix = (i == 0) ? -1 : left[i - 1];
            int suffix = (i == n - 1) ? m : right[i + 1];

            // Check whether prefix and suffix exist
            if (i > 0 && prefix == -1) continue;
            if (i < n - 1 && suffix == -1) continue;

            // At least one position must be available
            if (prefix + 1 < suffix) {
                return true;
            }
        }

        return false;
    }
};
