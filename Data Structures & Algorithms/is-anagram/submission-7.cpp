class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> dictS;
        unordered_map<char, int> dictT;

        for(int i =0;i<s.length();i++){
            char ch= s[i];
            dictS[ch]=dictS[ch]+1;
        }
        for(int j =0;j<t.length();j++){
            char ch1= t[j];
            dictT[ch1]=dictT[ch1]+1;
        }

        if(dictS==dictT){
            return true;
        }
        return false;

        
    }
};
