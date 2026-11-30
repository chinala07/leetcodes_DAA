class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n = static_cast<int>(s.size());
        int low = 0, high = n;
        vector<int> perm;
        perm.reserve(n + 1);

        for (char c : s) {
            if (c == 'I') {
                perm.push_back(low++);
            } else {
                perm.push_back(high--);
            }
        }

        perm.push_back(low);
        return perm;
    }
};