class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result = 0;
        int resultBit = 31;
        for (int i = 0; i < 32; i++) {
            if ((1 << i) & n) {// if bit is set in n 
                result |= (1 << resultBit - i);
                // cout << "setting " << resultBit << " bit" << endl;
            }
        }
        return result;

    }
};
