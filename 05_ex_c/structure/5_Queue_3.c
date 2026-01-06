/**
 * *****************************************************************************
 * @file        5_Queue_3.c
 * @brief       the chain structure of Queue
 * @details     
 * @author      zn
 * @date        2025/07/09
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
#define MAXSIZE 8     /** Description of the macro  */
typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       QueueNode
 * @details     definition of struct QueueNode.
 * @par         construct QueueNode.
 */
typedef struct QueueNode{
    ElemType data;
    struct QueueNode *next;
}QueueNode;

/** 
 * @brief       Queue
 * @details     definition of struct Queue.
 * @par         construct Queue.
 */
typedef struct{
    QueueNode *front;
    QueueNode *rear;
}Queue;

/*----------------------------------variable----------------------------------*/


/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize Queue
 * @details     Create the Queue class using dynamic memory allocation
 * @retval      Queue*, return the Queue
 * @ref         stdlib.h
 */
Queue* initQueue(){
    Queue *q = (Queue*)malloc(sizeof(Queue));
    QueueNode *node = (QueueNode*)malloc(sizeof(QueueNode));
    node->data = 0;
    node->next = NULL;
    q->front = node;
    q->rear = node;
}

/**
 * @brief       verdict empty Queue method with Queue
 * @details     verdict empty Queue
 * @param[in]   Q input Queue
 * @retval      bool
 */
bool isEmpty(Queue *Q){
    if(Q->front == Q->rear){
        return true;
    }
    else{
        return false;
    }
}

/**
 * @brief       dequeue method with Queue
 * @details     dequeue element from Queue
 * @param[in]   q input Queue
 * @retval      ElemType, return the dequeue element
 */
ElemType dequeue(Queue *q){
    if(isEmpty(q)){
        printf("empty queue!\n");
    }
    else{
        QueueNode *node = q->front->next;
        ElemType e = node->data;
        q->front->next = node->next;
        if(q->rear == node){
            q->rear = q->front;
        }
        free(node);
        return e;
    }
}

/**
 * @brief       show method with Queue
 * @details     show all element from Queue
 * @param[in]   q input Queue
 * @retval      void
 */
void showqueue(Queue *q){
    if(isEmpty(q)){
        printf("empty queue!\n");
    }
    QueueNode *node = q->front->next;
    while(!isEmpty(q)){
        if(node->next == NULL){
            printf("%d\n",node->data);
            break;
        }
        printf("%d -> ",node->data);
        node = node->next;
    }
}

/**
 * @brief       get length method with Queue
 * @details     get rear element from Queue
 * @param[in]   q input Queue
 * @retval      ElemType, return rear element
 */
int getlength(Queue *q){
    QueueNode *node = q->front;
    int len = 0;
    while(node->next != NULL){
        node = node->next;
        len++;
    }
    return len;
}

/**
 * @brief       equeue method with Circle Queue
 * @details     equeue element into Circle Queue
 * @param[in]   q input Queue
 * @param[in]   e input Element
 * @retval      void
 */
void equeue(Queue *q, ElemType e){
    if(getlength(q) >= MAXSIZE){
        printf("full queue!\n");
    }
    else{
        QueueNode *node = (QueueNode*)malloc(sizeof(QueueNode));
        node->data = e;
        node->next = NULL;
        q->rear->next = node;
        q->rear = node;
    }
}

/**
 * @brief       get front method with Queue
 * @details     get front element from Queue
 * @param[in]   q input Queue
 * @retval      ElemType, return front element
 */
ElemType getfront(Queue *q){
    if(isEmpty(q)){
        printf("empty queue!\n");
    }
    else{
        ElemType e = q->front->next->data;
        return e;
    }
}

/**
 * @brief       get rear method with Queue
 * @details     get rear element from Queue
 * @param[in]   q input Queue
 * @retval      ElemType, return rear element
 */
ElemType getrear(Queue *q){
    if(isEmpty(q)){
        printf("empty queue!\n");
    }
    else{
        ElemType e = q->rear->data;
        return e;
    }
}

/*------------------------------------main------------------------------------*/
int main(){
    Queue *q = initQueue();
    for(int i = 1; i < MAXSIZE; i++){
        equeue(q,i);
    }
    showqueue(q);

    printf("the length is %d\n",getlength(q));
    printf("the rear is %d\n",getrear(q));
    printf("the front is %d\n",getfront(q));

    for(int i = 1; i < MAXSIZE; i++){
        ElemType e = dequeue(q);
        if(isEmpty(q)){
            printf("%d\n",e);
            break;
        }
        printf("%d -> ",e);
    }
}

/*------------------------------------test------------------------------------*/