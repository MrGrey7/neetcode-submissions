class Solution {
public:
    Node* cloneGraph(Node* node) {
        unordered_map<Node*, Node*> copies;
        return clone(node, copies);
    }

    Node* clone(Node* node, unordered_map<Node*, Node*>& copies) {
        if (!node) return nullptr;
        if (copies.count(node)) return copies[node];

        Node* copy = new Node(node->val);
        copies[node] = copy;  // store BEFORE recursing

        for (Node* neighbor : node->neighbors) {
            copy->neighbors.push_back(clone(neighbor, copies));
        }
        return copy;
    }
};