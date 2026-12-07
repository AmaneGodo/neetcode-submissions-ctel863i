class Solution:
    def merge(self, intervals: List[List[int]]) -> List[List[int]]:
        intervals.sort(key = lambda x : x[0])

        if not intervals:
            return []

        res = [intervals[0]]
        lastEnd = intervals[0][1]

        for i in range(1, len(intervals)):
            if lastEnd < intervals[i][0]:
                res.append(intervals[i])

            else:
                res[-1][1] = max(intervals[i][1], res[-1][1])

            lastEnd = max(intervals[i][1], res[-1][1])

        return res