class Solution {
public:
    vector<int> function(int r){
        int res=1;
        vector<int>ans;
        ans.push_back(res);
        for(int i=0;i<r;i++){
            res*=(r-i);
            res/=(i+1);
            ans.push_back(res);
        }
        return ans;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        for(int i=0;i<numRows;i++){
            ans.push_back(function(i));
        }
        return ans;

        
        
    }
};