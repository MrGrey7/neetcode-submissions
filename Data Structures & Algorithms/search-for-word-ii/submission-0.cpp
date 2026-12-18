class Solution {
    struct Node {
        Node* child[26] = {};
        int count = 0;               // number of children
        const string* word = nullptr;
    };

    vector<string> res;

    void dfs(vector<vector<char>>& board, int r, int c, Node* parent) {
        if (r < 0 || c < 0 || r >= board.size() || c >= board[0].size()) return;
        char ch = board[r][c];
        if (ch == '#') return;  // already on this path

        Node* node = parent->child[ch - 'a'];
        if (!node) return;

        if (node->word) {
            res.push_back(*node->word);
            node->word = nullptr;  // avoid duplicates
        }

        board[r][c] = '#';
        dfs(board, r + 1, c, node);
        dfs(board, r - 1, c, node);
        dfs(board, r, c + 1, node);
        dfs(board, r, c - 1, node);
        board[r][c] = ch;

        if (node->count == 0 && !node->word) {  // prune dead branch
            parent->child[ch - 'a'] = nullptr;
            --parent->count;
            delete node;
        }
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        res.clear();
        Node root;
        for (const string& w : words) {
            Node* cur = &root;
            for (char ch : w) {
                Node*& next = cur->child[ch - 'a'];
                if (!next) {
                    next = new Node();
                    ++cur->count;
                }
                cur = next;
            }
            cur->word = &w;
        }

        for (int r = 0; r < board.size(); ++r)
            for (int c = 0; c < board[0].size(); ++c)
                dfs(board, r, c, &root);

        return res;
    }
};