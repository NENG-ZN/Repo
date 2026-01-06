/**
 * *****************************************************************************
 * @file        6_tree_1.c
 * @brief       Basic tree, completed by courseware
 * @details     经典递归方式创建二叉树
 * @author      zn
 * @date        2025/07/14
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>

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
    createTree(&T);

    preOrder(T);
    printf("\n");

    return 0;
}

/*------------------------------------test------------------------------------*/