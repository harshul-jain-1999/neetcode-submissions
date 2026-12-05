class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        int ALPHABET_LENGTH=26;
        vector<int> charCountS(ALPHABET_LENGTH);
        vector<int> charCountT(ALPHABET_LENGTH);
        int len = s.length();
        for(int i = 0; i < len; i++) {
            charCountS[s[i]-'a']++;
            charCountT[t[i]-'a']++;
        }
        for(int i = 0; i < ALPHABET_LENGTH; i++) {
            if(charCountS[i] != charCountT[i]) return false;
        }
        return true;
    }
};
