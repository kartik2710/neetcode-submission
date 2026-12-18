class Solution {
public:
    struct TrieNode {
        string word;
        TrieNode* child[26];

        TrieNode() {
            word = "";
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;
        }
    };

      void insert(string word, TrieNode *parent) 
      {
        TrieNode* current = parent;

        for (char x : word) {
            int idx = x - 'a';

            if (current->child[idx] == nullptr)
                current->child[idx] = new TrieNode();

            current = current->child[idx];
        }

        current->word = word;
    }

    void dfs(int i, int j, vector<vector<char>>& board, TrieNode *parent, vector<string> &ans)
    { 
        int n=board.size(), m=board[0].size();
        if(i<0 || j<0 || i>=n || j>=m || board[i][j]=='.') return ;

        char original= board[i][j];
        int index=original-'a';

        TrieNode *current=parent->child[index];

        if(!current) return ;

         board[i][j]='.';
        
        if(current->word!="")
        {
            ans.push_back(current->word);
            current->word="";
        }

        dfs(i+1,j,board,current,ans);
        dfs(i-1,j,board,current,ans);
        dfs(i,j-1,board,current,ans);
        dfs(i,j+1,board,current,ans);

        board[i][j]=original;


        
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode *parent= new TrieNode();

        for(auto x: words)
         insert(x, parent);

        vector<string> ans;
         for(int i=0; i<board.size(); i++)
         for(int j=0; j<board[0].size(); j++)
          dfs(i,j,board,parent,ans);
        

        return ans;

    }
};
