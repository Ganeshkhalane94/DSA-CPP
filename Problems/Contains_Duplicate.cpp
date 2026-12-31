//Problem No.217:Contains Duplicate.
//Approach:Hashing and sets
//Time Complexity: O(n). 
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
bool ContainsDuplicate(vector<int> &nums){
    unordered_set<int>S;
    for(int i=0;i<nums.size();i++){
        if(S.find(nums[i])!=S.end()){
            return true;
        }
        S.insert(nums[i]);
    }
    return false;
}
int main(){
    vector<int> arr= {10,20,30,20};
    bool result=ContainsDuplicate(arr);
    if(result){
        cout<<"Contains Duplicate";
    }
    else{
        cout<<"not conatains Duplicate";
    }
    return 0;
}