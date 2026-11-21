class Solution {
public:
    string digitSum(string s, int k) {
        while(s.size() > k)
        {
            string temp = "";
            for(int i=0;i<s.size();i+=k)
            {
                string s2 = s.substr(i,k);
                // int t = stoi(s2);
                int sum = 0;
                for(char ch : s2)
                {
                    int t = ch - '0';
                    int a = t % 10;
                    sum += a;
                    t /= 10;
                }
                temp += to_string(sum);
            }
            s = temp;
        }
        return s;
    }
};