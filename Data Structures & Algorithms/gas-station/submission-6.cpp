class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        if (accumulate(gas.begin(), gas.end(), 0) < accumulate(cost.begin(), cost.end(), 0)) return -1;
        int n = gas.size();
        int tank = 0, start = 0;
        for (int i = 0; i < n; ++i) {
            tank += gas.at(i) - cost.at(i);
            if (tank < 0) {
                start = i + 1;
                tank = 0;
            }
        }
        return start;
    }
};
