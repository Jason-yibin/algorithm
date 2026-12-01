#include<stdio.h>
#include<stdlib.h>


typedef char BTDataType;

// 二叉链    
typedef struct BinaryTreeNode {
    struct BinaryTreeNode* left;   // 指向左孩子的指针
    struct BinaryTreeNode* right;  // 指向右孩子的指针
    BTDataType data;               // 数据元素
}BTNode;


BTNode* BuyBTNode(int val) {
    BTNode* newnode = (BTNode*)malloc(sizeof(BTNode));
    if (newnode == NULL)
    {
        perror("malloc fail");
        return NULL;
    }
    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}


// 手动构造一棵二叉树
BTNode* CreateTree()
{
    BTNode* nodea = BuyBTNode('a');
    BTNode* nodeb = BuyBTNode('b');
    BTNode* nodec = BuyBTNode('c');
    BTNode* noded = BuyBTNode('d');
    BTNode* nodee = BuyBTNode('e');
    BTNode* nodef = BuyBTNode('f');


    nodea->left = nodeb;
    nodea->right = nodec;


    nodeb->left = noded;
    nodeb->right = nodee;


    nodec->right = nodef;


    return nodea;
}
void levelorder(BTNode* root) {
    BTNode* arr[100];
    int front = 0;
    int rear = 0;
    if (root) {
        arr[rear++] = root;
    }
    while (front != rear) {
        BTNode* pcur = arr[front++];
        printf("%c", pcur->data);
        if (pcur->left)
            arr[rear++] = pcur->left;
        if (pcur->right)
            arr[rear++] = pcur->right;
    }
    printf("\n");
}
void _levelorder(BTNode* root) {
    BTNode* arr[100];
    int front = 0;
    int rear = 0;
    if (root)
        arr[rear++] = root;
        int levelsize = rear - front;
        while (front - rear!=0) {
            while (levelsize--) {
                BTNode* pcur = arr[front++];
                printf("%c", pcur->data);
                if (pcur->left)
                    arr[rear++] = pcur->left;
                if (pcur->right)
                    arr[rear++] = pcur->right;
            }
            printf("\n");
            levelsize = rear - front;
        }
    }


// 实现前中后续遍历，重点画递归展开执行过程，理解执行过程
void Preorder(BTNode* root);
void Inorder(BTNode* root);
void Postorder(BTNode* root);


int main() {
    BTNode* root = CreateTree();


    Preorder(root);
    printf("\n");


    Inorder(root);
    printf("\n");


    Postorder(root);
    printf("\n");
    
    levelorder(root);
    _levelorder(root);


    return 0;
}
void Preorder(BTNode* root) {
    if (root == NULL) {
        return;
    }
    printf("%c ", root->data);
    Preorder(root->left);
    Preorder(root->right);
}
void Inorder(BTNode* root) {
    if (root == NULL) {
        return;
    }
    Inorder(root->left);
    printf("%c ", root->data);
    Inorder(root->right);
}
void Postorder(BTNode* root) {
    if (root == NULL) {
        return;
    }
    Postorder(root->left);
    Postorder(root->right);
    printf("%c ", root->data);
}