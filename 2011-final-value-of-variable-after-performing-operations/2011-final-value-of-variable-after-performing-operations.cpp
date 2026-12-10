class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int ans=0;
        for(int i=0;i<operations.size();i++){
            int nums=ans;
            if(operations[i]=="X++"||operations[i]=="++X"){
                nums++;
            }
            else{
                nums--;
            }
        ans=nums;
        }
        return ans;
    }
};