#include <iostream> 
using namespace std;
struct Node{
    int val;
    Node* left;
    Node* right;
    Node(int x){
        val=x;
        left=nullptr;
        right=nullptr;
    }
    Node(Node &other){
        val=other.val;
        left=other.left;
        right=other.right;
    }
    Node(Node* other){
        val=other->val;
        left=other->left;
        right=other->right;
    }
};
void binary_add(Node* bst,int num){
    if(bst==nullptr){
        bst= new Node(num);
    }
   
        if(num>bst->val){
            if(bst->right==nullptr){
                bst->right=new Node(num);
            }else{
                binary_add(bst->right,num);
            }
        }else{
            if(bst->left==nullptr){
              bst->left=new Node(num);  
            }else{
                binary_add(bst->left,num);
            }
        }
    }
    

void print(Node* bst){
   if(bst==nullptr) return;
   print(bst->left);
   cout<<bst->val<<endl;
   print(bst->right);
    
}
void rSearch(Node* bst,int num){
    if(bst==nullptr){
        cout<<"non trovato"<<endl;
        return;
    }
    if(bst->val==num) return;
    if(bst->val>num){
        rSearch(bst->left,num);
    }else{
        rSearch(bst->right,num);
    }
    
}
void iSearch(Node* bst,int num){
    Node* ptr=bst;
    while(ptr!=nullptr){
        if(ptr->val==num){
            return;
        }else{
            if(ptr->val>num){
                ptr=ptr->left;
            }else{
                ptr=ptr->right;
        }
    }
    }
    cout<<"non trovato"<<endl;
   
}
void preOrder(Node* bst){
    if(bst==nullptr) return;
    cout<<bst->val<<endl;
    preOrder(bst->left);
    preOrder(bst->right);
}
void inOrder(Node* bst){
    if(bst==nullptr) return;
    inOrder(bst->left);
    cout<<bst->val<<endl;
    inOrder(bst->right);
}
void postOrder(Node* bst){
    if(bst==nullptr) return;
    postOrder(bst->left);
    postOrder(bst->right);
    cout<<bst->val<<endl;
}
void rimuovi(Node* bst,int num){
    if(bst==nullptr) return;
    Node* ptr=bst;
    Node* ptr1=nullptr;
    Node* genitore=nullptr;
    while(ptr!=nullptr && ptr->val!=num){
        genitore=ptr;
        if(num<ptr->val){
          ptr=ptr->left;
        }else {
            ptr=ptr->right;
        }
    }
    ptr1=ptr;
    if(ptr1==nullptr) return;
    if(ptr1->left==nullptr && ptr1->right==nullptr){
        if(genitore!=nullptr){
            if(genitore->left==ptr1){
               genitore->left=nullptr;
            }
            else{
               genitore->right=nullptr;
            }
        }
        delete ptr1;
        return;
    }
    if(ptr1->left==nullptr || ptr1->right==nullptr){
        Node* figlio=(ptr1->left!=nullptr){
            ptr1->left;
        }else{
            ptr1->right;
        }
        if(genitore!=nullptr){
            if(genitore->left==ptr1){
               genitore->left=figlio;
            }
            else{
               genitore->right=figlio;
            }
        }
        delete ptr1;
        return;
    }
    Node* genSucc=ptr1;
    Node* succ=ptr1->right;
    while(succ->left!=nullptr){
        genSucc=succ;
        succ=succ->left;
    }
    ptr1->val=succ->val;
    if(genSucc->left==succ){
        genSucc->left=succ->right;
    }
    else{
        genSucc->right=succ->right;
    }
    delete succ;
}



int main(){
    int c;
    cout<<"inserisci un numero"<<endl;
    cin>>c;
    Node* n1=new Node(c);
    binary_add(n1,5);
    binary_add(n1,4);
    binary_add(n1,9);
    binary_add(n1,22);
    binary_add(n1,1);
    binary_add(n1,7);
    rInsert(n1,70);
    iInsert(n1,80);
    print(n1);
    rSearch(n1,10);
    iSearch(n1,10);
    return 0;
}