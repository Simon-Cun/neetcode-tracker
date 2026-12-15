#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

class Twitter {
public:
  unordered_map<int, unordered_set<int>> usersAndFollows;
  unordered_map<int, vector<pair<int, int>>> userTweets;
  int count = 0;
  Twitter() {}

  void postTweet(int userId, int tweetId) {
    userTweets[userId].push_back({count++, tweetId});
  }

  vector<int> getNewsFeed(int userId) {
    vector<int> users;
    users.push_back(userId);
    for (auto &i : usersAndFollows[userId]) {
      users.push_back(i);
    }
    priority_queue<pair<int, int>> pq;

    for (auto &i : users) {
      for (auto &j : userTweets[i]) {
        pq.push({j.first, j.second});
      }
    }
    vector<int> ret;
    for (int i = 0; i < 10; ++i) {
      if (pq.empty())
        break;
      ret.push_back(pq.top().second);
      pq.pop();
    }
    return ret;
  }

  void follow(int followerId, int followeeId) {
    usersAndFollows[followerId].insert(followeeId);
  }

  void unfollow(int followerId, int followeeId) {
    usersAndFollows[followerId].erase(followeeId);
  }
};
