class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        vector<int> cardCount(1001, 0);
        for (int i = 0; i < hand.size(); i++) {
            cardCount[hand[i]]++;
        }
        for (int i = 0; i < cardCount.size(); i++) {
            while (cardCount[i] > 0 && i < cardCount.size() - groupSize + 1) {
                for (int j = i; j < i + groupSize; j++) {
                    if (--cardCount[j] < 0)
                        return false;
                }
            } 
            if (i >= cardCount.size() - groupSize + 1 && cardCount[i] > 0)
                return false;
        }
        return true;
    }
};
