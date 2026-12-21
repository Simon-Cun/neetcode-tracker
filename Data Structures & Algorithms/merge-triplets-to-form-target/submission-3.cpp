class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> curr(3, 0);
        for (auto& i : triplets) {
            if (i.at(0) <= target.at(0) && i.at(1) <= target.at(1) && i.at(2) <= target.at(2)) {
                curr.at(0) = max(curr.at(0), i.at(0));
                curr.at(1) = max(curr.at(1), i.at(1));
                curr.at(2) = max(curr.at(2), i.at(2));
                for (auto& i : curr) cout << i << ' ';
                cout << endl;
                if (curr == target) return true;
            }
        }
        return false;
    }
};
