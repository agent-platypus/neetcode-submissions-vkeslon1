class Solution {
public:
    string addBinary(string a, string b) {
        
        string res;
        int a_ptr = a.size() - 1;
        int b_ptr = b.size() - 1;

        int Cin{};
        int Cout{};

        int i{};
        while(a_ptr >= 0 || b_ptr >= 0 || Cout) {
            int a_ithBit;
            int b_ithBit;
            if (a_ptr < 0) {
                a_ithBit = 0;
            }
            else {
                a_ithBit = a[a_ptr] - '0';
            }

            if (b_ptr < 0) {
                b_ithBit = 0;
            }
            else {
                b_ithBit = b[b_ptr] - '0';
            }
            Cin = Cout;

            int sumBit = (a_ithBit ^ b_ithBit) ^ Cin;
            res.push_back(sumBit + '0');
            Cout = ((a_ithBit ^ b_ithBit) & Cin) | (a_ithBit & b_ithBit);

            --a_ptr;
            --b_ptr;
            ++i;
        }
        reverse(res.begin(), res.end());
        return res;          
    }


};