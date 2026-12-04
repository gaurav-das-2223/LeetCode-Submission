class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> hasIncoming(n, 0);
        vector<int> ans;

        for (auto edge : edges) {
            hasIncoming[edge[1]] = 1;
        }

        for (int i = 0; i < n; i++) {
            if (hasIncoming[i] == 0) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};