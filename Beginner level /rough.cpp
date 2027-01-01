#include <iostream>
#include <vector>
#include <unordered_map> 
using namespace std;

int majorityElement(vector<int>& nums) ;  

int main () {
    
    int i  ; 
    vector<int> nums = {4, 2, 4, 4, 4, 2};
    int n = nums.size();
     unordered_map<int , int> mp;

    for (int i = 0 ; i < n ; i++){
         mp[nums[i]]++ ;


        
         
    }
    for (int i = 0; i < n; i++) {
        if (mp[nums[i]] > n/2) 
           return nums[i];
}
       
     
         
}