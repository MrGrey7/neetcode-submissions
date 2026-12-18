class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int l = 0, r = people.size() - 1;
        int boats = 0;
        while (l <= r) {
            if (people[l] + people[r] <= limit) l++;  // lightest fits with heaviest
            r--;                                      // heaviest always leaves
            boats++;
        }
        return boats;
    }
};