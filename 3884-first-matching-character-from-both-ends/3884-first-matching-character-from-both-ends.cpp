class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int j=s.size()-1;

        int mini=1e9;

        while(i<=j){
            if(s[i]==s[j]){
                mini=min(mini, i);
            }
            i++;
            j--;
        }
        if(mini==1e9) return -1;
        return mini;
    }
};