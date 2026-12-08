class Solution {
    static double median(int[]a,int []b)   { 
        if(a.length>b.length){
            return median(b,a);
        }
        int m=a.length;
        int n=b.length;
        int low=0;
        int high=m;
        while(low<=high){
            int i=(low+high)/2;
            int j=(m+n+1)/2-i;
            int al=(i==0)? Integer.MIN_VALUE:a[i-1];
            int ar=(i==m)? Integer.MAX_VALUE:a[i];
            int bl=(j==0)? Integer.MIN_VALUE:b[j-1];
            int br=(j==n)? Integer.MAX_VALUE:b[j];
            if(al<=br && bl<=ar){
                if((m+n)%2==1){
                    return Math.max(al,bl);
                }
                return (Math.max(al,bl)+Math.min(ar,br))/2.0;
            }
            else if(al>br){
                high=i-1;
            }
            else{
                low=i+1;
            }



        }
        return 0;

    }
    public double findMedianSortedArrays(int[] nums1, int[] nums2) {
        return median(nums1,nums2);

        
    }
}