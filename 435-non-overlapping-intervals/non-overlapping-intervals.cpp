class Solution {
    bool static compare(vector<int>&a,vector<int>&b){
        return a[1]<b[1];
    }

public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();
        sort(intervals.begin(),intervals.end(),compare);
        int freetime=INT_MIN;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(intervals[i][0]>=freetime){
                cnt++;

                freetime=intervals[i][1];
            }
        }
        return n-cnt;
    }
};