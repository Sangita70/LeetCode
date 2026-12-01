class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int m=flowerbed.size();
        int cnt=0;
        for(int i=0;i<m;i++){
            int prev=0;
            int front=0;
            if(i>0){
                prev=flowerbed[i-1];

            }
            if(i<m-1){
                front=flowerbed[i+1];
            }
            if(flowerbed[i]==0 && prev==0 && front==0){
                flowerbed[i]=1;
                cnt++;
            }

        }
        return cnt>=n;
        
    }
};