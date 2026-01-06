/**
 * *****************************************************************************
 * @file        1_Seqlist.c
 * @brief       Basic sequence list, completed byself.
 * @details     
 * @author      zn
 * @date        2025/07/07
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */


/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>


/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
#define MAXSIZE 100     /** Description of the macro MAXSIZE */
typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       Seqlist
 * @details     definition of struct sequence list.
 */
typedef struct{
    ElemType* data;
    int length;
}Seqlist;


/*----------------------------------variable----------------------------------*/


/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize Seqence List
 * @details     Create the Seqence list class using dynamic memory allocation
 * @retval      Seqlist*
 * @ref         stdlib.h
 */
Seqlist* initList(){
    Seqlist* L = (Seqlist*)malloc(sizeof(Seqlist));
    L->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
    L->length = 0;
    return L;
}

/**
 * @brief       append method with Seqence List
 * @details     append new elemtype in sequence list
 * @param[in]   L input sequence list
 * @param[in]   e input elemtype which to be added
 * @retval      void
 */
void appendElem(Seqlist* L, ElemType e){
    if(L->length >= MAXSIZE){
        printf("顺序表已满\n");
    }
    else{
        L->data[L->length] = e;
        L->length++;
    }
}

/**
 * @brief       show method with sequence list
 * @details     show all element in specific sequence list
 * @param[in]   L input sequence list
 * @retval      void
 */
void listElem(Seqlist* L){
    for (int i = 0; i < L->length; i++){
        printf("%d ", L->data[i]);
    }
    printf("\n");
}

/**
 * @brief       insert method with sequence list
 * @details     insert sepcific element in specific position
 * @param[in]   L input sequence list
 * @param[in]   pos the specific position to be added
 * @param[in]   e the element to be added
 * @retval      void
 */
void insertElem(Seqlist* L, int pos, ElemType e){
    if(pos <= L->length){
        for(int i = L->length-1; i >= pos-1; i--){
            L->data[i+1] = L->data[i];
        }
        L->data[pos-1] = e;
        L->length++;
    }
}

/**
 * @brief       delete method with sequence list
 * @details     delete sepcific element in specific position
 * @param[in]   L input sequence list
 * @param[in]   pos the specific position to be deleted
 * @retval      void
 */
ElemType deleteElem(Seqlist* L, int pos){
    ElemType e = L->data[pos-1];
    if(pos < L->length){
        for(int i = pos; i < L->length; i++){
            L->data[i-1] = L->data[i];
        }
    }
    L->length--;
    return e;
}

/**
 * @brief       find method with sequence list
 * @details     find sepcific element in specific position
 * @param[in]   L input sequence list
 * @param[in]   e the specific element to be finded
 * @retval      int the finded element
 */
int findElem(Seqlist* L, ElemType e){
    for(int i = 0; i < L->length; i++){
        if(L->data[i] == e){
            return i+1;
        }
    }
    return 0;
}

/**
 * @brief       show method with sequence list
 * @details     show all element in specific position
 * @param[in]   L input sequence list
 * @retval      void
 */
void showList(Seqlist* L){
    for(int i = 0; i < L->length; i++){
        if(i == L->length-1){
            printf("%d.\n",L->data[i]);
        }
        else{
            printf("%d -> ",L->data[i]);
        }
        
    }
}

/*------------------------------------main------------------------------------*/
int main(){

    Seqlist* abc;
    ElemType delete_elem;
    abc = initList();
    for(int i = 0; i <= 10; i++){
        appendElem(abc,i);
    }
    listElem(abc);
    showList(abc);
    insertElem(abc,2,88);
    insertElem(abc,5,99);
    showList(abc);
    deleteElem(abc,2);
    showList(abc);
    printf("the length of the seqlist is %d\n",abc->length);

    printf("The number is %d\n", findElem(abc,12));

    return 0;
}

/*------------------------------------test------------------------------------*/