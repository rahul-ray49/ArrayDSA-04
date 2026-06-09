// User function template for C++

class Solution {
  public:
    vector<int> productExceptSelf(vector<int>& arr) {
        // code here
        int countofzero=0;
        int product=1;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==0){
                ++countofzero;
            }
            else{
                product=product*arr[i];
            }
        }
        vector<int>ans;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==0){
                if(countofzero>1){
                    ans.push_back(0);
                }
                else{
                    ans.push_back(product);
                }
            }
            else{
                if(countofzero==0){
                    ans.push_back(product/arr[i]);
                }
                else{
                    ans.push_back(0);
                }
            }
        }
        return ans;
    }
};