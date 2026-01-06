/**
 * *****************************************************************************
 * @file        6_tree_2.c
 * @brief       Basic tree, completed by non-recursive tarversal mtehod
 * @details     非递归方式创建二叉树
 * @author      zn
 * @date        2025/07/14
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
#define MAXSIZE 100     /** Description of the macro  */
typedef char ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       TreeNode
 * @details     definition of struct TreeNode.
 * @par         construct TreeNode.
 */
typedef struct TreeNode{
    ElemType data;
    struct TreeNode *lchild;
    struct TreeNode *rchild;
}TreeNode;

typedef TreeNode* BiTree;
/*----------------------------------variable----------------------------------*/
char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;

/*----------------------------------function----------------------------------*/
/*---Below is the stack methods to achieve a non-recursive tarversal mtehod---*/
typedef struct{
    BiTree *data;
    int top;
}Stack;

/**
 * @brief       Initalize Stack
 * @details     Create the Stack class using dynamic memory allocation
 * @retval      Stack*, return the Stack
 * @ref         stdlib.h
 */
Stack* initStack(){
    Stack *s = (Stack*)malloc(sizeof(Stack));
    s->data = (BiTree*)malloc(sizeof(BiTree) * MAXSIZE);
    s->top = -1;
    return s;
}

/**
 * @brief       verdict empty Stack method with Stack
 * @details     verdict empty Stack
 * @param[in]   s input Stack
 * @retval      bool
 */
bool isEmpty(Stack *s){
    if(s->top == -1){
        return true;
    }
    else{
        return false;
    }
}

/**
 * @brief       verdict full Stack method with Stack
 * @details     verdict full Stack
 * @param[in]   s input Stack
 * @retval      bool
 */
bool isFull(Stack *s){
    if(s->top >= MAXSIZE - 1){
        return true;
    }
    else{
        return false;
    }
}

/**
 * @brief       push method with Stack
 * @details     push element into Stack
 * @param[in]   s input Stack
 * @param[in]   e input BiTree
 * @retval      int
 */
int push(Stack *s, BiTree *e){
    if(isFull(s)){
        printf("full stack!\n");
        return 0;
    }
    s->top++;
    s->data[s->top] = *e;
    return 1;
}

/**
 * @brief       pop method with Stack
 * @details     pop element from Stack
 * @param[in]   s input Stack
 * @param[in]   e input BiTree
 * @retval      void
 */
int pop(Stack *s, BiTree *e){
    if(isEmpty(s)){
        printf("empty stack!\n");
        return 0;
    }
    *e = s->data[s->top];
    s->top--;
    return 1;
}

/**
 * @brief       get top method with Stack
 * @details     get top element from Stack
 * @param[in]   s input Stack
 * @param[in]   e input BiTree
 * @retval      ElemType
 */
ElemType getTop(Stack *s, BiTree *e){
    if(isEmpty(s)){
        printf("empty stack!\n");
        return 0;
    }
    *e = s->data[s->top];
    return 1;
}

/**
 * @brief       Non-recursive preorder traversal method in tree with Stack
 * @details     adopt a non-recursive preorder traversal method with Stack ways.
 * @param[in]   s input Stack
 * @param[in]   T input BiTree
 * @retval      ElemType
 */
void iterPreOrder(Stack *s, BiTree T){
    while(T != NULL || !isEmpty(s)){
        while(T != NULL){
            printf("%c ", T->data);
            push(s, &T);
            T = T->lchild;
        }
        pop(s, &T);
        T = T->rchild;
    }
}

/**
 * @brief       Non-recursive inorder traversal method in tree with Stack
 * @details     adopt a non-recursive inorder traversal method with Stack ways.
 * @param[in]   s input Stack
 * @param[in]   T input BiTree
 * @retval      ElemType
 */
void iterInOrder(Stack *s, BiTree T){
    while(T != NULL || !isEmpty(s)){
        while(T != NULL){
            push(s, &T);
            T = T->lchild;
        }
        pop(s, &T);
        printf("%c ", T->data);
        T = T->rchild;
    }
}

/**
 * @brief       Non-recursive Postorder traversal method in tree with Stack
 * @details     adopt a non-recursive Postorder traversal method with Stack ways.
 * @param[in]   s input Stack
 * @param[in]   T input BiTree
 * @retval      ElemType
 */
void iterPostOrder(Stack *s, BiTree T) {
    BiTree current = T;          
    BiTree lastVisited = NULL;   

    while (current != NULL || !isEmpty(s)) {
        while (current != NULL) {
            push(s, &current);     
            current = current->lchild;
        }

        if (!isEmpty(s)) {
            BiTree topNode;
            pop(s, &topNode);     
            
            if (topNode->rchild != NULL && lastVisited != topNode->rchild) {
                push(s, &topNode);    
                current = topNode->rchild; 
            } else {
                printf("%c ", topNode->data);
                lastVisited = topNode; 
                current = NULL;        
            }
        }
    }
}

/**
 * @brief       Initalize tree
 * @details     Create the tree class using dynamic memory allocation
 * @param[in]   T input BiTree
 * @retval      void,Stack*, return the Stack
 * @ref         stdlib.h
 */
void createTree(BiTree *T){
    ElemType ch;
    ch = str[idx++];
    if(ch == '#'){
        *T = NULL;
    }
    else{
        *T = (BiTree)malloc(sizeof(TreeNode));
        (*T)->data = ch;
        createTree(&(*T)->lchild);
        createTree(&(*T)->rchild);
    }
}

/**
 * @brief       The preorder traversal method of a tree
 * @details     traversal a tree in preorder
 * @param[in]   T input BiTree
 * @retval      void, the main function is to printf.
 * @ref         stdio.h
 */
void preOrder(BiTree T){
    if(T == NULL){
        return;
    }
    printf("%c ", T->data);
    preOrder(T->lchild);
    preOrder(T->rchild);
}

/**
 * @brief       The inorder traversal method of a tree
 * @details     traversal a tree in inorder
 * @param[in]   T input BiTree
 * @retval      void, the main function is to printf.
 * @ref         stdio.h
 */
void inOrder(BiTree T){
    if(T == NULL){
        return;
    }
    inOrder(T->lchild);
    printf("%c ", T->data);
    inOrder(T->rchild);
}

/**
 * @brief       The postorder traversal method of a tree
 * @details     traversal a tree in postorder
 * @param[in]   T input BiTree
 * @retval      void, the main function is to printf.
 * @ref         stdio.h
 */
void postOrder(BiTree T){
    if(T == NULL){
        return;
    }
    postOrder(T->lchild);
    postOrder(T->rchild);
    printf("%c ", T->data);
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    BiTree T;
    Stack *s = initStack();
    createTree(&T);

    // preOrder(T);
    // printf("\n");
    // iterPreOrder(s,T);
    // printf("\n");

    inOrder(T);
    printf("\n");
    iterInOrder(s,T);
    printf("\n");

    // postOrder(T);
    // printf("\n");
    // iterPostOrder(s,T);
    // printf("\n");

    return 0;
}   

/*------------------------------------test------------------------------------*/