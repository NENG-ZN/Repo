/**
 * *****************************************************************************
 * @file        5_Queue_1.c
 * @brief       Basic Queue, completed by courseware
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
#define MAXSIZE 100     /** Description of the macro  */
typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       Queue
 * @details     definition of struct Queue.
 * @par         construct Queue.
 */
typedef struct{
    ElemType *data;
    int front;
    int rear;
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
    q->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
    q->front = 0;
    q->rear = 0;
    return q;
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
 * @brief       verdict full Queue method with Queue
 * @details     verdict full Queue
 * @param[in]   Q input Queue
 * @retval      bool
 */
bool isFull(Queue *Q){
    if(Q->rear >= MAXSIZE){
        return true;
    }
    else{
        return false;
    }
}

/**
 * @brief       dequeue method with Queue
 * @details     dequeue element from Queue
 * @param[in]   Q input Queue
 * @retval      ElemType, return the dequeue element
 */
ElemType dequeue(Queue *Q){
    if(isEmpty(Q)){
        printf("empty queue!\n");
    }
    else{
        ElemType e = Q->data[Q->front];
        Q->front++;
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
    for(int i = 1; i <= MAXSIZE - 1; i++){
        if(isEmpty(q)){
            printf("empty queue!\n");
        }
        else if(q->front != (q->rear - i)){
            printf("%d -> ", q->data[q->rear - i]);
        }
        else{
            printf("%d\n", q->data[q->rear - i]);
            break;
        }
    }
}

/**
 * @brief       dynamic schedule method with Queue
 * @details     动态调度队列中的所有数据单元，避免队列拥塞
 * @param[in]   Q input Queue
 * @retval      int
 */
int queueFull(Queue *Q){
    if(Q->front > 0){
        int step = Q->front;
        for(int i = Q->front; i <= Q->rear; ++i){
            Q->data[i - step] = Q->data[i];
        }
        Q->front = 0;
        Q->rear = Q->rear - step;
    }
    else{
        printf("full queue!\n");
    }
}

/**
 * @brief       equeue method with Queue
 * @details     equeue element into Queue
 * @param[in]   Q input Queue
 * @param[in]   e input Element
 * @retval      int
 */
int equeue(Queue *Q, ElemType e){
    if(isFull(Q)){
        if(!queueFull(Q)){
            return 0;
        }
    }
    Q->data[Q->rear] = e;
    Q->rear++;
    return 1;
}

/**
 * @brief       get front method with Queue
 * @details     get front element from Queue
 * @param[in]   Q input Queue
 * @retval      ElemType, return front element
 */
ElemType getfront(Queue *Q){
    if(isEmpty(Q)){
        printf("empty queue!\n");
    }
    else{
        ElemType e = Q->data[Q->front];
        return e;
    }
}

/**
 * @brief       get rear method with Queue
 * @details     get rear element from Queue
 * @param[in]   Q input Queue
 * @retval      ElemType, return rear element
 */
ElemType getrear(Queue *Q){
    if(isEmpty(Q)){
        printf("empty queue!\n");
    }
    else{
        ElemType e = Q->data[Q->rear];
        return e;
    }
}

/*------------------------------------main------------------------------------*/
int main(){
    Queue *q = initQueue();
    for(int i = 0; i <= (MAXSIZE-1)/2; i++){
        equeue(q,rand() % 100);
    }
    showqueue(q);
    for(int i = 0; i <= (MAXSIZE-1)/2; i++){
        ElemType e = dequeue(q);
        if(isEmpty(q)){
            printf("%d\n",e);
            break;
        }
        printf("%d -> ",e);
    }
}

/*------------------------------------test------------------------------------*/