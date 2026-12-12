class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int i=0;
        while(arr[0]!=i+1){
            i++;
            k--;
            if(k==0) return i;
        }
        int highin=arr.size(),lowin=0;
        while(highin-lowin>1){
            int low=arr[lowin];
            int midin=lowin+(highin-lowin)/2,mid=arr[midin];
            int bef=(mid-low)-(midin-lowin);
            if(bef<k){
                lowin=midin;
                k=k-bef;
            }
            else{
                highin=midin;
            }
        }
        return arr[lowin]+k;
    }
};