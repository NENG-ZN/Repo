/**
 * *****************************************************************************
 * @file        6_tree_3.c
 * @brief       Thread tree, completed by courseware
 * @details     线索二叉树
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
typedef char ElemType;      /** Description of the DataType ElemType */

/** 
 * @brief       ThreadNode
 * @details     definition of struct ThreadNode.
 * @par         construct ThreadNode.
 */
typedef struct ThreadNode
{
    ElemType data;
    struct ThreadNode *lchild;
    struct ThreadNode *rchild;
    int ltag;
    int rtag;
}ThreadNode;

typedef ThreadNode* ThreadTree;
/*----------------------------------variable----------------------------------*/
char str[] = "ABDH##I##EJ###CF##G##";
int idx = 0;

// 用来存储每一次线索化的过程中
// 上一个访问的节点
ThreadTree prev;

/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize ThreadTree
 * @details     Create the ThreadTree class using dynamic memory allocation
 * @param[in]   T input ThreadTree
 * @retval      void
 * @ref         stdlib.h
 */
void createTree(ThreadTree *T){
    ElemType ch;
    ch = str[idx++];
    if(ch == '#'){
        *T = NULL;
    }
    else{
        //ThreadTree相当于ThreadNode*
        *T = (ThreadTree)malloc(sizeof(ThreadNode));

        (*T)->data = ch;

        createTree(&(*T)->lchild);
        if((*T)->lchild != NULL){
            (*T)->ltag = 0;
        }

        createTree(&(*T)->rchild);
        if((*T)->rchild != NULL){
            (*T)->rtag= 0;
        }
    }
}

/**
 * @brief       the detail of threadings
 * @details     具体线索化
 * @param[in]   T input ThreadTree
 * @retval      void
 */
void threading(ThreadTree T){
    if(T != NULL){
        threading(T->lchild);
        if(T->lchild == NULL){
            T->ltag = 1;
            T->lchild = prev;
        }
        //下面是为了上一个访问的结点prev来判断
        //其右线索是什么
        if(prev->rchild == NULL){
            prev->rtag = 1;
            prev->rchild = T;
        }
        prev = T;
        threading(T->rchild);
    }
}

/**
 * @brief       threading with inorder way
 * @details     开始线索化
 * @param[in]   head input head node
 * @param[in]   T input ThreadTree
 * @retval      void
 */
void inOrderThreading(ThreadTree *head, ThreadTree T){
    //头结点
    *head = (ThreadTree)malloc(sizeof(ThreadNode));
    (*head)->ltag = 0;
    (*head)->rtag = 1;
    (*head)->rchild = (*head);

    if(T == NULL){
        (*head)->lchild = *head;
    }
    else{
        (*head)->lchild = T;
        prev = (*head);

        threading(T);

        //最后一个结点线索化
        prev->rchild = *head;
        prev->rtag = 1;

        //头结点右孩子指向最后一个结点
        (*head)->rchild = prev;
    }
}

/**
 * @brief       traversal inorder with treading
 * @details     使用线索进行中序遍历
 * @param[in]   T input ThreadTree
 * @retval      void
 */
void inOrder(ThreadTree T){
    ThreadTree curr;
    curr = T->lchild;

    while(curr != T){
        while(curr->ltag == 0){
            curr = curr->lchild;
        }
        printf("%c ", curr->data);

        while(curr->rtag == 1 && curr->rchild != T){
            curr = curr->rchild;
            printf("%c ", curr->data);
        }
        curr = curr->rchild;
    }
    printf("\n");
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    ThreadTree head;
    ThreadTree T;
    //创建
    createTree(&T);

    //线索化
    //线索化首先是基于二叉树的三种遍历方式的，前序、中序、后序
    //这里展示的线索化是以中序遍历为基础进行排序的
    inOrderThreading(&head, T);

    //基于线索遍历
    //在线索化完成后，整个线索二叉树遍历的会变得更加简单，最明显的就是不再使用递归方法
    inOrder(head);

    return 0;
}

/*------------------------------------test------------------------------------*/