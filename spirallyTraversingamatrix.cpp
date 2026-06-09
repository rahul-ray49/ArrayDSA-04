class Solution {
  public:
    vector<int> spirallyTraverse(vector<vector<int>> &mat) {
        // code here
         int d=0;
        int top=0;
        int bottom=mat.size()-1;
        int left=0;
        int right=mat[0].size()-1;
        vector<int>ans;
        while(top<=bottom&&left<=right){
            if(d==0){
                for(int i=left;i<=right;i++){
                    ans.push_back(mat[top][i]);
                    
                }
                ++top;
            }
            else{
                if(d==1){
                    for(int i=top;i<=bottom;i++){
                    ans.push_back(mat[i][right]);
                   
                }
                 --right;
                }
                else{
                    if(d==2){
                    for(int i=right;i>=left;i--){
                    ans.push_back(mat[bottom][i]);
                    
                }
                --bottom;
                    }
                    else{
                        if(d==3){
                            for(int i=bottom;i>=top;i--){
                    ans.push_back(mat[i][left]);
                    
                }
                ++left;
                        }
                    }
                }
                
            }
            d=(d+1)%4;
        }
        return ans;
    }
};