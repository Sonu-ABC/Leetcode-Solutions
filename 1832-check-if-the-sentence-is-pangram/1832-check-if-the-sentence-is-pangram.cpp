class Solution {
public:
    bool checkIfPangram(string sentence) {
        map<char,bool>mp;
        for(char ch='a';ch<='z';ch++){
            mp[ch]=false;
        }
        int n=sentence.size();
        for(int i=0;i<n;i++){
            mp[sentence[i]]=true;
        }
        for(char ch='a';ch<='z';ch++){
            if(mp[ch]==false){
                return false;
            }
        }
        return true;
    }
};