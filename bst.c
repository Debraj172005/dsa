#include <stdio.h>
#include <malloc.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *create_node(int data)
{
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
};

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d, ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d, ", root->data);
    }
}
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d, ", root->data);
        inorder(root->right);
    }
}
int isbst(struct node *root){
    static struct node *prev=NULL;
    if(root!=NULL){
        if(!isbst(root->left)) return 0;
        if(prev!=NULL && root->data<prev->data) return 0;

        prev=root;
        return isbst(root->right);
    }
    else return 1;
}
struct node * search(struct node *root,int key){
    if(root==NULL)  
        return NULL;
    if(root->data==key) 
        return root;
    else if(key<root->data) 
        return search(root->left,key);
    else    
        return search(root->right,key);
}
void insert(struct node *root,int data){
    struct node *prev=NULL;
    while(root!=NULL){
        prev=root;
        if(data==root->data){
            printf("can not insert %d, already in BST.\n",data);
            return;}
        else if(data<root->data)
            root=root->left;
        else
            root=root->right;
    }
    struct node* new=create_node(data);
    if(new->data<prev->data)
        prev->left=new;
    else
        prev->right=new;
}

struct node *predecessor(struct node *root){
    root=root->left;
    while(root->right!=NULL)
        root=root->right;
    return root;
}
struct node* delete_node(struct node *root, int data){
    struct node *prev=NULL;
    if(root==NULL)  return NULL;
    if(root->left==NULL && root->right==NULL){
        free(root);
        return NULL;
    }
    
    if (data<root->data)
    {
        root->left=delete_node(root->left,data);
    }
    else if (data>root->data)
    {
        root->right=delete_node(root->right,data);
    }
    else{
        prev=predecessor(root);
        root->data=prev->data;
        root->left=delete_node(root->left,prev->data);
    }
    return root;
}
int main()
{
    int x;
    struct node *p = create_node(5);
    insert(p,3);
    insert(p,4);
    insert(p,1);
    insert(p,8);
    insert(p,6);
    // printf("Preorder Traversal: ");
    // preorder(p);
    // printf("Postorder Traversal: ");
    // postorder(p);
    printf("Given BST Inorder Traversal: ");
    inorder(p);

    // if(isbst(p)) printf("\nit is a bst");
    // else printf("\nnot a bst");

    printf("\nSearching Operation: ");
    struct node *n=search(p,6);
    if(n!=NULL) 
        printf("Element %d found in BST.",n->data);
    else    
        printf("Element %d not found in BST.",n->data);

    x=7;
    
    printf("\nInserting Element %d into BST:  ",x);
    insert(p,x);
    inorder(p);
    x=5;
    delete_node(p,x);
    printf("\nDeleting Element %d from BST:  ",x);
    inorder(p);
    return 0;
}