class Solution {
public:
   static bool compare(const vector<int>& a,const vector<int>& b){
        return a[1]<b[1];

    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),compare);
        int cnt=1;
        int lastele=intervals[0][1];
        int n=intervals.size();
        for(int i=1;i<n;i++){
            if(intervals[i][0]>=lastele){
                cnt+=1;
                lastele=intervals[i][1];

            }
        }
        return n-cnt;
    }
};