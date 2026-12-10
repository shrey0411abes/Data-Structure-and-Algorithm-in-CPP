//Insertion , search and prefix-search in Tries
#include <bits/stdc++.h>
using namespace std;

class Trie {
public:
    
    struct node
    {
        node*children[26] = {nullptr};
        bool isEnd = false;
    };

    node*root;

    Trie() 
    {
       root = new node() ;     
    }
    
    void insert(string word) 
    {
        node* temp = root;
        for(char ch : word)
        {
            int i = ch - 'a';
            if(!temp->children[i])
            {
                temp->children[i] = new node();
            }
            temp = temp->children[i];
        }
            temp->isEnd = true;
        
    }

    node*traverse(string s)
    {
        node*temp = root;
        for(char ch : s)
        {
            temp = temp->children[ch - 'a'];
            if(!temp)
            {
                return nullptr;
            }
        }
        return temp;
    }
    
    bool search(string word) {
        node*temp = traverse(word);
        return temp && temp->isEnd;
        
    }
    
    bool prefix_search(string prefix) {
        return traverse(prefix) != nullptr;
        
    }
};

int main()
{
    Trie t;
   for(string w : {"car" , "cart" , "card" , "care" , "dog" , "doll" , "dare"} )
   {
      t.insert(w);
   }

   cout<<boolalpha;
   cout<<t.search("cat")<<endl;
   cout<<t.search("car")<<endl;
   cout<<t.search("care")<<endl;
   cout<<t.search("card")<<endl;
   cout<<t.search("ca")<<endl;
   cout<<t.prefix_search("ca")<<endl;
   cout<<t.search("x")<<endl;
   cout<<t.prefix_search("x")<<endl;

   return 0;

}
