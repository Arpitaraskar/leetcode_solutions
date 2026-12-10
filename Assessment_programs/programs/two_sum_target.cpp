// two sum-Givens nums=[2,7,11,15] and target=9 return indices of the two 
// numbers that add up to target



// class Solution{

//     public:

//     vector<int> twoSum(vector<int>& nums,int target){

//         for(int i=0; i<nums.size(); i++){
//             for(int j=i; j<nums.size(); j++){

//                 if(nums[i]+nums[j]==target){
//                     return {i,j};
//                 }
//             }
//         }

//         return {};
//     }
// }


class Solution{

    public:

    vector<int> twosum(vector<int>&nums,int target){

        unordered_map<int,int>mp;

        for(int i=0; i<nums.size(); i++){

            int need = target-nums[i];

            if(mp.find(need) !=mp.end()){
                return {mp[need],i};
            }

            mp[nums[i]]=i;
        }

        return {};
    }
};