#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        if (n <= 1) return 0;

        // Step 1: Precompute palindrome status for all substrings
        // isPalindrome[i][j] will be true if s[i...j] is a palindrome
        vector<vector<bool>> isPalindrome(n, vector<bool>(n, false));
        
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (s[i] == s[j]) {
                    // If characters match, it's a palindrome if the inner string 
                    // is also a palindrome or the substring length is <= 2
                    if (j - i <= 2 || isPalindrome[i + 1][j - 1]) {
                        isPalindrome[i][j] = true;
                    }
                }
            }
        }

        // Step 2: 1D DP to find minimum cuts
        // dp[i] stores the minimum cuts needed for substring s[i...n-1]
        vector<int> dp(n + 1, 0);
        
        // Base case: An empty string at index n requires -1 cuts structurally 
        // because the final valid partition adds a trailing +1 cut.
        for (int i = 0; i <= n; i++) {
            dp[i] = n - 1 - i; 
        }

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (isPalindrome[i][j]) {
                    // If s[i...j] is a palindrome, we can make a cut right after j.
                    // The cost will be 1 (for the cut) + cuts needed for s[j+1...n-1]
                    dp[i] = min(dp[i], 1 + dp[j + 1]);
                }
            }
        }

        return dp[0];
    }
};