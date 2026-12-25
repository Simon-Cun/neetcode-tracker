class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    int cap;
    KthLargest(int k, vector<int>& nums) : cap(k), pq(nums.begin(), nums.end()) { }
    
    int add(int val) {
        pq.push(val);
        while (pq.size() > cap) pq.pop();
        return pq.top();
    }
};
