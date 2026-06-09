class Solution {
  public:
    vector<int> find(vector<int>& arr, int x) {
        // code here
        int firstidx=-1;
        int lastidx=arr.size();
        int si=0;
        int ei=arr.size()-1;
        while(si<=ei){
            int mid=si+(ei-si)/2;
            if(arr[mid]>=x){
                firstidx=mid;
                ei=mid-1;
            }
            else{
                si=mid+1;
            }
        }
         si=0;
         ei=arr.size()-1;
        
        
        while(si<=ei){
            int mid=si+(ei-si)/2;
            if(arr[mid]>x){
                lastidx=mid;
                ei=mid-1;
            }
            else{
                si=mid+1;
            }
        }
        vector<int>ans;
        if(firstidx==-1||arr[firstidx]!=x){
            ans.push_back(-1);
            ans.push_back(-1);
            return ans;
        }
        ans.push_back(firstidx);
        ans.push_back(lastidx-1);
        return ans;
    }
};