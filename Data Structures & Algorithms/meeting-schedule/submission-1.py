"""
Definition of Interval:
class Interval(object):
    def __init__(self, start, end):
        self.start = start
        self.end = end
"""

class Solution:
    def canAttendMeetings(self, intervals: List[Interval]) -> bool:
        intervals.sort(key = lambda Interval : Interval.start)

        if not intervals:
            return True
            
        lastEnd = intervals[0].end

        for i in range(1, len(intervals)):
            if intervals[i].start < lastEnd:
                return False

            else:
                lastEnd = intervals[i].end

        return True