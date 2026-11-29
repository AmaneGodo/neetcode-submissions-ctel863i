class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int> maxHq;

        unordered_map<char, int> mp;

        for (auto t : tasks) {
            mp[t]++;
        }

        for (auto& [key, val] : mp) {
            maxHq.push(val);
        }

        queue<vector<int>> q;
        int time = 0;

        while (!maxHq.empty() || !q.empty()) {
            time++;

            if (maxHq.empty()) {
                time = q.front()[1];
            }

            else {
                auto cnt = maxHq.top() - 1; maxHq.pop();

                if (cnt != 0) {
                    q.push({cnt, time + n});
                }
            }

            if (!q.empty() && q.front()[1] == time) {
                maxHq.push(q.front()[0]);
                q.pop();
            }
        }

        return time;
        
    }
};
