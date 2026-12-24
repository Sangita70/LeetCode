class Solution {
public:
    vector<int> function(int r){
        int res=1;
        vector<int>ans;
        ans.push_back(res);
        for(int i=1;i<r;i++){
            res*=(r-i);
            res/=i;
            ans.push_back(res);

        }
        return ans;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ok;
        for(int i=1;i<=numRows;i++){
            ok.push_back(function(i));
        }
        return ok;

        
    }
};