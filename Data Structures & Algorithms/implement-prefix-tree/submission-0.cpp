class PrefixTree {
public:
struct TrieNode
{
    string word;
    TrieNode *child[26];
    TrieNode()
    {
        word="";
       for(int i=0; i<26; i++)
        child[i]=nullptr;
    }
};

   TrieNode *parent=NULL;

    PrefixTree() {
        parent=new TrieNode();

    }
    
    void insert(string word) {
    
     TrieNode *current=parent;

     for(auto x: word)
     {
        if(current->child[x-'a']==nullptr)
         current->child[x-'a']= new TrieNode();
        
        current=current->child[x-'a'];
     }
     current->word=word;
     

    }
   
    bool search(string word) {
        TrieNode *current=parent;

        for(auto x: word)
        {
            if(current->child[x-'a']==nullptr)
             return false;
            
            current=current->child[x-'a'];
        }
        return current->word==word;
    }
    
    bool startsWith(string prefix) {
        TrieNode* current = parent;

        for (char x : prefix) {
            int idx = x - 'a';

            if (current->child[idx] == nullptr)
                return false;

            current = current->child[idx];
        }

        return true;
    }
};
