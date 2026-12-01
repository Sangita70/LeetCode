class Solution {
public:
    bool static compare(vector<int>&a, vector<int>&b){
        return a[1]<b[1];
    }

    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(),points.end(),compare);
        int end=points[0][1];
        int cnt=1;
        int n=points.size();
        for(int i=1;i<n;i++){
            if(points[i][0]>end){
                cnt++;
                end=points[i][1];
            }
        }
        return cnt;
        
    }
};