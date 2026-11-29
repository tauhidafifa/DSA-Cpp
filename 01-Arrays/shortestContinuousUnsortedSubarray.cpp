#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findUnsortedSubarray(vector<int>& nums) {
    bool isSort=true;
    for(int i=0;i<nums.size()-1;i++){
        if(nums[i]>nums[i+1]){
            isSort=false;
        }
    }
    if(isSort!=false){
        return 0;
    }

    int st=0;
    int end=0;
    for(int i=0;i<nums.size()-1;i++){
        if(nums[i]>nums[i+1]){
            st=i;
            break;
        }
    }
    for(int i=nums.size()-1;i>0;i--){
        if(nums[i]<nums[i-1]){
            end=i;
            break;
        }
    }
    int minE=INT_MAX;
    int maxE=INT_MIN;
    for(int i=st;i<=end;i++){
        maxE=max(maxE,nums[i]);
        minE=min(minE,nums[i]);
    }
    while(st>0 and nums[st-1]>minE){
        st--;
    }
    while(end<nums.size()-1 and nums[end+1]<maxE){
        end++;
    }
    return end-st+1;
}
int main(){
    vector<int>nums={2,6,4,8,10,9,15};
    cout<<findUnsortedSubarray(nums);
}
