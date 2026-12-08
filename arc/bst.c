#include<stdio.h>
#include<stdlib.h>

struct node{
    int val;
    struct node *left,*right;
};

struct node* insert(struct node *root,int data){
    if(root==NULL){
        struct node *newnode=(struct node*)malloc(sizeof(struct node));
        newnode->val=data;
        newnode->left=NULL;
        newnode->right=NULL;
        return newnode;
    }
    if(data<root->val){
        root->left=insert(root->left,data);
    }else if(data>root->val){
        root->right=insert(root->right,data);
    }
    return root;
}

void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->val);
        inorder(root->right);
    }
}

void preorder(struct node *root){
    if(root!=NULL){
        printf("%d ",root->val);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->val);
    }
}

struct node* search(struct node *root,int key){
    if(root==NULL || key==root->val){
        return root;
    }
    if(key<root->val){
        return search(root->left,key);
    }
    else{
        return search(root->right,key);
    }
}

struct node* findMin(struct node *root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}

struct node* deleteNode(struct node *root,int key){
    if(root==NULL){
        return root;
    }

    if(key<root->val){
        root->left=deleteNode(root->left,key);
    }
    else if(key>root->val){
        root->right=deleteNode(root->right,key);
    }
    else{
        if(root->left==NULL){
            struct node *temp=root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL){
            struct node *temp=root->left;
            free(root);
            return temp;
        }

        struct node *temp=findMin(root->right);
        root->val=temp->val;
        root->right=deleteNode(root->right,temp->val);
    }
    return root;
}

void leafnode(struct node *root){
    if(root==NULL){
        return;
    }
    if(root->left==NULL && root->right==NULL){
        printf("%d ",root->val);
    }
    leafnode(root->left);
    leafnode(root->right);
}

int countLeafNodes(struct node *root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 1;
    }
    return countLeafNodes(root->left)+countLeafNodes(root->right);
}

int countnode(struct node *root){
    if(root==NULL){
        return 0;
    }
    return 1+countnode(root->left)+countnode(root->right);
}

int main(){
    struct node *root=NULL;
    struct node *temp;
    int n,i,data,key;

    printf("Enter number of nodes:");
    scanf("%d",&n);

    printf("Enter elements:");
    for(i=0;i<n;i++){
        scanf("%d",&data);
        root=insert(root,data);
    }

    printf("\nInorder:");
    inorder(root);

    printf("\nPreorder:");
    preorder(root);

    printf("\nPostorder:");
    postorder(root);

    printf("\nTotal nodes:%d",countnode(root));

    printf("\nLeaf nodes:");
    leafnode(root);

    printf("\nTotal leaf nodes:%d",countLeafNodes(root));

    printf("\nEnter element to search:");
    scanf("%d",&key);

    if(search(root,key)!=NULL){
        printf("Found");
    }
    else{
        printf("Not found");
    }

    printf("\nEnter element to delete:");
    scanf("%d",&key);

    root=deleteNode(root,key);

    printf("\nAfter deletion:");
    inorder(root);

    return 0;
}
