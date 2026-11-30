class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        std::unordered_map<char, int> count;

        for (char t : tasks) {
            count[t]++;
        }

        std::priority_queue<int> maxHq;

        for (auto& [c, cnt] : count) {
            maxHq.push(cnt);
        }

        std::queue<pair<int, int>> q;
        int time = 0;

        while (!maxHq.empty() || !q.empty()) {
            time++;

            if (maxHq.empty()) {
                time = q.front().second;
            }

            else {
                int cnt = maxHq.top() - 1; maxHq.pop();

                if (cnt > 0) {
                    q.push({cnt, time + n});
                }
            }

            if (!q.empty() && q.front().second == time) {
                maxHq.push(q.front().first);
                q.pop();
            }
        }

        return time;
    }
};
