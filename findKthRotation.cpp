class Solution {
  public:
    int findKRotation(vector<int> &arr) {
        // Code Here
        if(arr[0]<=arr[arr.size()-1]) return 0;
        if(arr[arr.size()-1]<arr[arr.size()-2]) return arr.size()-1;
        int si=0;
        int ei=arr.size()-1;
        int idx=-1;
        while(si<=ei){
            int mid=si+(ei-si)/2;
            if(arr[si]<=arr[mid]){
                if(idx==-1||arr[idx]>arr[si]){
                    idx=si;
                }
                si=mid+1;
            }
            else{
                if(arr[mid]<=arr[ei]){
                if(idx==-1||arr[idx]>arr[mid]){
                    idx=mid;
                }
                    ei=mid-1;
                }
            }
        }
        return idx;
    }
};