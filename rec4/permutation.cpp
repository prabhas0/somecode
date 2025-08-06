#include<iostream>
using namespace std;
void permutation(string ans,string original){
       if(original==""){
        cout<<ans<<endl;
        return;
       }
       for(int i=0;i<original.length();i++){
           char ch= original[i];
           string left=original.substr(0,i);
           string right=original.substr(i+1);
           permutation(ans+ch,left+right);
       }
}
int main(){
    string s="abc";
    permutation("",s);
}
class Solution {
public:
   void helper(vector<int>& nums,vector<int>ans,vector<vector<int>>&finalans,int idx){
    if(idx==nums.size()){
      finalans.push_back(ans);
      cout<<endl;
      return;
    }
    helper(nums,ans,finalans,idx+1);
    ans.push_back(nums[idx]);
    helper(nums,ans,finalans,idx+1);
    // ISKE BAAD FINAL ANS MA PUSHBACK KAR DENGEEE 



   }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;//khali ha
        vector<vector<int>>finalans;//khali ha
        helper(nums,ans,finalans,0);
        return finalans;
    }
};