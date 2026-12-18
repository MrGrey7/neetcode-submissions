class MyStack {
    queue<int> q1, q2;   // q1 always holds the stack, front = top
public:
    MyStack() {}

    void push(int x) {
        q2.push(x);              // new element goes in first
        while (!q1.empty()) {    // pour the old elements in behind it
            q2.push(q1.front());
            q1.pop();
        }
        swap(q1, q2);            // q1 is now the stack, q2 is empty again
    }

    int pop() {
        int v = q1.front();
        q1.pop();
        return v;
    }

    int top() {
        return q1.front();
    }

    bool empty() {
        return q1.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */