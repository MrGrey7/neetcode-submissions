class FreqStack {
    unordered_map<int,int> freq;                 // value -> current count
    unordered_map<int, stack<int>> group;        // count -> values that reached that count, in push order
    int maxFreq = 0;
public:
    FreqStack() {}

    void push(int val) {
        int f = ++freq[val];
        maxFreq = max(maxFreq, f);
        group[f].push(val);
    }

    int pop() {
        int val = group[maxFreq].top();
        group[maxFreq].pop();
        freq[val]--;
        if (group[maxFreq].empty()) maxFreq--;   // that level is exhausted
        return val;
    }
};