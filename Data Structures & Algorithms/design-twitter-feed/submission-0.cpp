class Twitter {
    unordered_map<int,unordered_set<int>> followerList;
    unordered_map<int,vector<pair<int,int>>> tweetMap;
    int timeTracker = 0;
public:
    Twitter() {
        
    }
    void postTweet(int userId, int tweetId) {
        tweetMap[userId].push_back({timeTracker++,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int> ans;
        priority_queue<pair<int,int>> maxHeap;
        for(auto it:tweetMap[userId]) maxHeap.push(it);
        for(int followee: followerList[userId]) {
            for(auto tweet: tweetMap[followee]) {
                maxHeap.push(tweet);
            }
        }
        while(!maxHeap.empty() && ans.size()<10) {
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId!=followeeId) followerList[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followerList[followerId].erase(followeeId);
    }
};
