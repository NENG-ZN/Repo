/**
 * *****************************************************************************
 * @file        6_tree_5.c
 * @brief       get the weighted path length of the binary tree
 * @details     获取二叉树的带权路径长度
 * @author      zn
 * @date        2025/07/15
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
#define MAXSIZE 100         /** Description of the marco */
typedef int ElemType;      /** Description of the DataType ElemType */

/** 
 * @brief       TreeNode
 * @details     definition of struct TreeNode.
 * @par         construct TreeNode.
 */
typedef struct TreeNode
{
    ElemType weight;
    struct TreeNode *left;
    struct TreeNode *right;
}TreeNode;

typedef TreeNode* BiTree;   /** Description of the BiTree */


/*----------------------------------variable----------------------------------*/
int weight[] = {100, 42, 15, -1, -1, 27, -1, -1, 58, 28, 13, 5, -1, -1, 8, -1, -1, 15, -1, -1, 30, -1, -1};
int idx = 0;

/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize BiTree
 * @details     Create the BiTree class using dynamic memory allocation
 * @param[in]   T input BiTree
 * @retval      void
 * @ref         stdlib.h
 */
void createTree(BiTree *T){
    ElemType ch;
    ch = weight[idx++];
    if(ch == -1){
        *T = NULL;
    }
    else{
        //BiTree相当于TreeNode*
        *T = (BiTree)malloc(sizeof(TreeNode));
        (*T)->weight = ch;
        createTree(&(*T)->left);
        createTree(&(*T)->right);
    }
}

/**
 * @brief       get the wpl of the tree
 * @details     获取树的带权路径长度
 * @param[in]   root input root TreeNode
 * @retval      int
 */
int wpl(BiTree T){
    if(T == NULL){
        return 0;
    }

    BiTree queue[MAXSIZE];
    int front = 0;
    int rear = 0;

    int wpl = 0;
    int depth = 0;

    queue[rear] = T;
    rear++;

    while(rear != front){
        int count = rear - front;

        while(count > 0){
            BiTree curr = queue[front];
            front++;

            if(curr->left == NULL && curr->right == NULL){
                wpl += depth * curr->weight;
            }

            if(curr->left != NULL){
                queue[rear] = curr->left;
                rear++;
            }

            if(curr->right != NULL){
                queue[rear] = curr->right;
                rear++;
            }
            count--;
        }
        depth += 1;
    }
    return wpl;
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    BiTree T;
    createTree(&T);
    int w = wpl(T);
    printf("%d\n", w);

    return 0;
}

/*------------------------------------test------------------------------------*/