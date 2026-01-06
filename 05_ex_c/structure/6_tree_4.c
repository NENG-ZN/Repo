/**
 * *****************************************************************************
 * @file        6_tree_4.c
 * @brief       get the depth of tree, completed by courseware
 * @details     获取二叉树的深度（高度）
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
#define MAXSIZE 100         /** Description of the marco */
typedef char TreeType;      /** Description of the DataType TreeType */

/** 
 * @brief       TreeNode
 * @details     definition of struct TreeNode.
 * @par         construct TreeNode.
 */
typedef struct TreeNode
{
    TreeType data;
    struct TreeNode *lchild;
    struct TreeNode *rchild;
}TreeNode;

typedef TreeNode* BiTree;   /** Description of the BiTree */

typedef TreeNode* ElemType;   /** Description of the ElemType */

/** 
 * @brief       Queue
 * @details     definition of struct Queue.
 * @par         construct Queue.
 */
typedef struct 
{
    ElemType *data;
    int front;
    int rear;
}Queue;

/*----------------------------------variable----------------------------------*/
char str[] = "ABDH#K###E##CFI###G#J##";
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
    TreeType ch;
    ch = str[idx++];
    if(ch == '#'){
        *T = NULL;
    }
    else{
        //BiTree相当于TreeNode*
        *T = (BiTree)malloc(sizeof(TreeNode));
        (*T)->data = ch;
        createTree(&(*T)->lchild);
        createTree(&(*T)->rchild);
    }
}

/**
 * @brief       Initalize the Queue
 * @details     初始化队列
 * @retval      Queue*
 * @ref         stdlib.h
 */
Queue* initQueue(){
    Queue *q = (Queue*)malloc(sizeof(Queue));
    q->data  = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
    q->front = 0;
    q->rear = 0;
    return q;
}

/**
 * @brief       verdict the queue is empty or not
 * @details     判断队列是否为空
 * @param[in]   Q input Queue
 * @retval      bool
 * @ref         stdio.h
 */
bool isEmpty(Queue *Q){
    if(Q->front == Q->rear){
        printf("Empty Queue!\n");
        return true;
    }
    else{
        return false;
    }
}

/**
 * @brief       equeue method for queue
 * @details     队列的入队操作
 * @param[in]   Q input Queue
 * @param[out]  e input ElemType which is to be added into queue
 * @retval      int
 */
int equeue(Queue *Q, ElemType e){
    if((Q->rear + 1) % MAXSIZE == Q->front){
        printf("Full Queue!\n");
        return 0;
    }
    Q->data[Q->rear] = e;
    Q->rear = (Q->rear + 1) % MAXSIZE;
    return 1;
}

/**
 * @brief       dequeue method for queue
 * @details     队列的出队操作
 * @param[in]   Q input Queue
 * @param[out]  e input ElemType which is to be out from queue
 * @retval      int
 */
int dequeue(Queue *Q, ElemType *e){
    if(Q->front == Q->rear){
        printf("Empty Queue!\n");
        return 0;
    }
    *e = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE;
    return 1;
}

/**
 * @brief       get front element method for queue
 * @details     获取队头元素
 * @param[in]   Q input Queue
 * @param[out]  e output ElemType which is the head of queue
 * @retval      int
 */
int getHead(Queue *Q, ElemType *e){
    if(Q->front == Q->rear){
        printf("Empty Queue!\n");
        return 0;
    }
    *e = Q->data[Q->front];
    return 1;
}

/**
 * @brief       get number of the queue element
 * @details     获取队列元素数量
 * @param[in]   Q input Queue
 * @retval      int
 */
int queueSize(Queue *Q){
    if(!isEmpty(Q)){
        return Q->rear - Q->front;
    }
    else{
        return 1;
    }
}

/**
 * @brief       get the max depth of the tree
 * @details     获取树的深度
 * @param[in]   root input root TreeNode
 * @retval      int
 */
int maxDepth(TreeNode* root){
    if(root == NULL){
        return 0;
    }
    int depth = 0;
    Queue *q = initQueue();
    equeue(q,root);

    while(!isEmpty(q)){
        int count = queueSize(q);
        while(count > 0){
            TreeNode* curr;
            dequeue(q,&curr);
            if(curr->lchild != NULL){
                equeue(q, curr->lchild);
            }
            if(curr->rchild != NULL){
                equeue(q, curr->rchild);
            }
            count--;
        }
        depth++;
    }
    return depth;
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    BiTree T;
    createTree(&T);
    printf("%d\n", maxDepth(T));

    return 0;
}

/*------------------------------------test------------------------------------*/