class Solution {
public:
    int lengthOfLastWord(string s) {
        string temp = "";
        int i = s.length() - 1;
        while(i >= 0 && s[i] == ' ') {
            i--;
        }
        while(i >= 0 && s[i] != ' ') {
            temp.insert(0, 1, s[i]);
            i--;
        }
        return temp.length();
    }

};