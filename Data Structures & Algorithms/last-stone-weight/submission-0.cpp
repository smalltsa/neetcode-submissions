class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(),stones.end());
        while(pq.size()>1){
            int big = pq.top();pq.pop();
            int small = pq.top();pq.pop();
            if(big!=small) pq.push(big-small);
        }
        return pq.empty() ? 0 : pq.top();
    }
};
