// User function template for C++
class Solution {
  public:
    string longestCommonPrefix(vector<string> arr) {
        // your code here
        string ans=arr[0];
        for(int i=0;i<arr.size();i++){
            if(ans.size()>arr[i].size()){
                ans=arr[i];
            }
        }
        for(int i=0;i<arr.size();i++){
            string str=arr[i];
            string s="";
            int j=0;
            int k=0;
            while(j<str.size()&&k<ans.size()){
                if(str[j]==ans[k]){
                    s+=ans[k];
                    ++k;
                    ++j;
                }
                else{
                    break;
                }
            }
            ans=s;
            if(ans=="") return ans;
        }
        return ans;
        
    }
};