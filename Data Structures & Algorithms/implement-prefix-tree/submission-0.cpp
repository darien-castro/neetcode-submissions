class PrefixTree {
private:
    struct TreeNode {
        TreeNode* children[26] = {nullptr}; // Initialize all pointers to nullptr
        bool EOW = false;                   // Initialize flag to false
    };

    TreeNode* root;

    // Pass pointer by reference (TreeNode*&) so `new TreeNode()` updates the parent's link
    void insertHelper(TreeNode*& tn, const string& word, int idx) {
        if (tn == nullptr) {
            tn = new TreeNode();
        }
        // Base case: we've processed all characters in `word`
        if (idx == word.length()) {
            tn->EOW = true;
            return;
        }
        int charIdx = word[idx] - 'a';
        insertHelper(tn->children[charIdx], word, idx + 1);
    }

    bool searchHelper(TreeNode* tn, const string& word, int idx) {
        if (tn == nullptr) {
            return false;
        }
        if (idx == word.length()) {
            return tn->EOW;
        }
        int charIdx = word[idx] - 'a';
        return searchHelper(tn->children[charIdx], word, idx + 1);
    }

    bool startsWithHelper(TreeNode* tn, const string& word, int idx) {
        if (tn == nullptr) {
            return false;
        }
        if (idx == word.length()) {
            return true; // If we reached the end of the prefix without hitting nullptr, it exists
        }
        int charIdx = word[idx] - 'a';
        return startsWithHelper(tn->children[charIdx], word, idx + 1);
    }

public:
    PrefixTree() {
        root = new TreeNode(); // Empty dummy root
    }

    void insert(string word) {
        insertHelper(root, word, 0);
    }

    bool search(string word) {
        return searchHelper(root, word, 0);
    }

    bool startsWith(string prefix) {
        return startsWithHelper(root, prefix, 0);
    }
};