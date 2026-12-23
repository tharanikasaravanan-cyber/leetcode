class Solution {
public:
    string getPermutation(int n, int k) {
        vector<int> fact(n + 1, 1);
        string digits;
        for (int i = 1; i <= n; ++i) {
            fact[i] = fact[i - 1] * i;
            digits.push_back(static_cast<char>('0' + i));
        }

        --k; // convert to 0-based index
        string ans;
        ans.reserve(n);

        for (int i = n; i >= 1; --i) {
            int blockSize = fact[i - 1];
            int idx = k / blockSize;
            ans.push_back(digits[idx]);
            digits.erase(digits.begin() + idx);
            k %= blockSize;
        }

        return ans;
    }
};