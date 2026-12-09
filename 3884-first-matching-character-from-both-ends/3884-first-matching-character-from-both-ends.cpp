class Solution {
public:
    int firstMatchingIndex(string s) {
        if(s.size()==1){
            return 0;
        }
        for (int i=0;i<s.size();i++){
            for(int j=s.size()-1;j>0;j--){
                if(s[i]==s[j]){
                    return i;
                }
                else{
                    i++;
                }
            }
        }
        return -1;
    }
};