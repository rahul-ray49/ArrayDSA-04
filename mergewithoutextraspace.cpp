class Solution {
  public:
    void mergeArrays(vector<int>& a, vector<int>& b) {
        // code here
        int i=a.size()-1;
        int j=0;
        while(i>=0&&j<b.size()){
            if(b[j]>=a[i]){
                break;
            }
            else{
                if(b[j]<=a[i]){
                    swap(a[i],b[j]);
                    j++;
                    i--;
                }
            }
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
    }
};