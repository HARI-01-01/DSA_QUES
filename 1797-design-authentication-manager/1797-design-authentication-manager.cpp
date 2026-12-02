class AuthenticationManager {
public:
// struct Node{
//     string val;
//     int time;
//     Node* prev;
//     Node* next;

//     Node(string val,int time){
//         this->val = val;
//         this->time = time;
//         prev = nullptr;
//         next = nullptr;
//     }
// }
unordered_map<string,int> mp;
int ttl;
// Node* head = new
    AuthenticationManager(int timeToLive) {
        ttl = timeToLive;
    }
    
    void generate(string tokenId, int currentTime) {
        // time complixity: o(1)
        mp[tokenId] = currentTime+ttl;
    }
    
    void renew(string tokenId, int currentTime) {
        // O(log(n))
        if(mp.find(tokenId)!=mp.end()){
            // we have this token
            if(mp[tokenId]>currentTime){
                mp[tokenId] = currentTime+ttl;
            }
        }
    }
    
    int countUnexpiredTokens(int currentTime) {
        // O(n)
        int cnt = 0;
        for(auto i:mp){
            if(i.second>currentTime) cnt++;
        }
        return cnt;
    }
};

/**
 * Your AuthenticationManager object will be instantiated and called as such:
 * AuthenticationManager* obj = new AuthenticationManager(timeToLive);
 * obj->generate(tokenId,currentTime);
 * obj->renew(tokenId,currentTime);
 * int param_3 = obj->countUnexpiredTokens(currentTime);
 */