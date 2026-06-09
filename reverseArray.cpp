class Solution {
  public:
    void reverseArray(vector<int> &arr) {
        // code here
        int si=0;
        int ei=arr.size()-1;
        while(si<ei){
            swap(arr[si],arr[ei]);
            ++si;
            --ei;
        }
    }
};