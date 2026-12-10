"""
Definition of Interval:
class Interval(object):
    def __init__(self, start, end):
        self.start = start
        self.end = end
"""

class Solution:
    def minMeetingRooms(self, intervals: List[Interval]) -> int:
        intervals.sort(key = lambda x : x.start)
        min_hq = []

        for interval in intervals:
            if min_hq and min_hq[0] <= interval.start:
                heapq.heappop(min_hq)

            heapq.heappush(min_hq, interval.end)

        return len(min_hq)
