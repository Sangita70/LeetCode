class Solution {
public:
    bool static compare(vector<int>& a, vector<int>&b){
        return a[1]<b[1];
    }
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end(),compare);
        int n=pairs.size();

        int end=pairs[0][1];
        int cnt=1;

        for(int i=1;i<n;i++){
            if(end<pairs[i][0]){
                cnt++;
                end=pairs[i][1];
            }
        }
        return cnt;
        
    }
};