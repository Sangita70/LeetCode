class Solution {
public:
    vector<int> getRow(int rowIndex) {
        long long res=1;
        vector<int>ans;
        ans.push_back(res);
        for(int i=0;i<rowIndex;i++){
            res*=(rowIndex-i);
            res/=(i+1);
            ans.push_back(res);
        }
        return ans;
        
    }
};