
class WordDictionary {
public:
    struct TrieNode {
        TrieNode* child[26];
        bool isEnd;

        TrieNode() {
            isEnd = false;
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;
        }
    };

    TrieNode* root;

    WordDictionary() {
        root = new TrieNode();
    }

    void addWord(string word) {
        TrieNode* curr = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (curr->child[idx] == nullptr)
                curr->child[idx] = new TrieNode();

            curr = curr->child[idx];
        }

        curr->isEnd = true;
    }

    bool dfs(string &word, int i, TrieNode* node) 
    {

        // Entire word traversed
        if (i == word.size())
            return node->isEnd;

        char ch = word[i];

        // Case 1: Normal character
        if (ch != '.') {
            int idx = ch - 'a';

            if (node->child[idx] == nullptr)
                return false;

            return dfs(word, i + 1, node->child[idx]);
        }

        // Case 2: Wildcard '.'
        for (int j = 0; j < 26; j++) {

            if (node->child[j] != nullptr) {

                if (dfs(word, i + 1, node->child[j]))
                    return true;
            }
        }

        return false;
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }
};
