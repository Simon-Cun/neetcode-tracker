class Twitter {
public:
    unordered_map<int, unordered_set<int>> following;
    unordered_map<int, vector<pair<int, int>>> tweets;
    int time;
    Twitter() : time(0) { }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<vector<int>> pq;
        if (!tweets[userId].empty()) pq.push({(int)tweets[userId].at(tweets[userId].size() - 1).first, userId, (int)tweets[userId].size() - 1});
        for (auto& i : following[userId]) {
            if (!tweets[i].empty()) pq.push({tweets[i].at((int)tweets[i].size() - 1).first, i, (int)tweets[i].size() - 1});
        }
        vector<int> ret;
        for (int i = 0; i < 10; ++i) {
            if (pq.empty()) break;
            vector<int> curr = pq.top();
            pq.pop();
            if (curr.at(2) - 1 >= 0) {
                pq.push({tweets[curr.at(1)].at(curr.at(2) - 1).first, curr.at(1), curr.at(2) - 1});
            }
            ret.push_back(tweets[curr.at(1)].at(curr.at(2)).second);
        }
        return ret;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};
