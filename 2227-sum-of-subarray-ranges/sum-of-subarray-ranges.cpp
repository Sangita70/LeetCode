class Solution {
    vector<int>findNSE(vector<int>&arr,int n){
        vector<int>ans(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=n;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int>findPSEE(vector<int>&arr,int n){
        vector<int>ans(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>arr[i] ){
                st.pop();
            }
            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int>findNGE(vector<int>&arr,int n){
       vector<int>ans(n);
       stack<int>st;
       for(int i=n-1;i>=0;i--){
           while(!st.empty() && arr[st.top()]<=arr[i]){
            st.pop();

           }
           if(st.empty()){
            ans[i]=n;
           }
           else{
            ans[i]=st.top();
           }
           st.push(i);
        }
        return ans;
    }
    vector<int>findPGEE(vector<int>&arr,int n){
        vector<int>ans(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]<arr[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long summin=0;
        long long summax=0;
        vector<int>nse=findNSE(nums,n);
        vector<int>psee=findPSEE(nums,n);
        for(int i=0;i<n;i++){
            long long left=i-psee[i];
            long long right=nse[i]-i;
            summin=(summin+(left*right*nums[i]));
        }
        vector<int>nge=findNGE(nums,n);
        vector<int>pgee=findPGEE(nums,n);
        for(int i=0;i<n;i++){
            long long left=i-pgee[i];
            long long right=nge[i]-i;
            summax=(summax+(left*right*nums[i]));
        }
        return summax-summin;
        
    }
};