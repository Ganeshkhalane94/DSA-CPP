//Problem No.128:Longest Consecutive Sequence.
//Approach:Hashing and sets
//Time Complexity: O(n). 
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
int longestSequence(vector<int>&a){
    int n= a.size();
    int longest=1;
    if(n==0)return 0;

    unordered_set<int>st;
    for(int i=0;i<n;i++){
        st.insert(a[i]);
    }
    for(auto it: st){
        if(st.find(it-1)==st.end()){
            int count =1;
            int x=it;
            while(st.find(x+1)!=st.end()){
                x+=1;
                count+=1;
            }
            longest = max(longest,count);
        }
    }
    return longest;
}
int main(){
    vector<int> arr={100,1,102,2,103,4,105,101,104};
    int Longest= longestSequence(arr);
    cout<<"Longest sequence is size of: "<<Longest;
    return 0;
}