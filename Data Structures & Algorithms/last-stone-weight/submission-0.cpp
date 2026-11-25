#include <queue>
#include <vector>

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) 
    {
        std::priority_queue<int> stones_queue(stones.begin(), stones.end());

        while (stones_queue.size() > 1)
        {
            int stone_1 = stones_queue.top();
            stones_queue.pop();
            int stone_2 = stones_queue.top();
            stones_queue.pop();

            if (stone_1 > stone_2)
            {
                stones_queue.push(stone_1 - stone_2);
            }
        }
        if (stones_queue.empty())
        {
            return 0;
        }
        return stones_queue.top();
    }
};
