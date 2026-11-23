class Solution {
public:
    bool checkString(string s) {
        int index_a = 0;
        int index_b = s.size() - 1;
        for(int i=s.size() - 1; i>0;i--)
        {
            if(s[i] == 'a')
            {
                index_a = i;
                break;
            }
        }
        for(int i=0;i<s.size();i++)
        {
            if(s[i] == 'b')
            {
                index_b = i;
                break;
            }
        }        
        if(index_a > index_b)
        {
            return false;
        }

        return true;
        
    }
};