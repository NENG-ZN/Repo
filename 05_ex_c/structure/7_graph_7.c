/**
 * *****************************************************************************
 * @file        7_graph_7.c
 * @brief       拓扑排序
 * @details     
 * @author      zn
 * @date        2025/07/18
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>

/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
#define MAXSIZE 100         /** Description of the marco */

typedef int VertexType;     /** Description of the DataType VertexType */
typedef int EdgeType;       /** Description of the DataType EdgeType */

/** 
 * @brief       Mat_Gragh, definition of struct Matrix Graph.
 * @details     构建邻接矩阵，表示图与边的关系
 * @par         construct Mat_Gragh.
 */
typedef struct{
    VertexType vertex[MAXSIZE];
    EdgeType arc[MAXSIZE][MAXSIZE];
    int vertex_num;
    int edge_num;
}Mat_Gragh;


//转换邻接矩阵为邻接表（链表形式，head和非head结构不同）
//head结构为 VertexNode， 非head结构为 EdgeNode
/** 
 * @brief       EdgeNode, definition of struct EdgeNode.
 * @details     构建非head结构
 * @par         construct EdgeNode.
 */
typedef struct EdgeNode{
    int edge_vex;
    struct EdgeNode* next;
}EdgeNode;

/** 
 * @brief       VertexNode, definition of struct VertexNode.
 * @details     构建head结构
 * @par         construct VertexNode.
 */
typedef struct VertexNode{
    int in;
    VertexType data;
    EdgeNode* head;
}VertexNode;

typedef VertexNode Adj_List[MAXSIZE];//adjacency-邻接
//给 VertexNode类型的数组起别名 Adj_List，相当于数组内每个元素都是 VertexNode类型

/** 
 * @brief       Adj_Graph, definition of struct Adj_Graph.
 * @details     构建邻接表
 * @par         construct Adj_Graph.
 */
typedef struct{
    Adj_List adj_list;
    int vertex_num;
    int edge_num;
}Adj_Graph;

typedef Adj_Graph* Adj_List_Graph;

/*----------------------------------variable----------------------------------*/
int top = -1;
int stack[MAXSIZE];

/*----------------------------------function----------------------------------*/

void push(int e){
    if(top > MAXSIZE){
        printf("Full Stack!\n");
        return;
    }

    top++;
    stack[top] = e;
}

int pop(){
    if(top == -1){
        printf("Empty Stack!\n");
        return 0;
    }

    int elem = stack[top];
    top--;
    return elem;
}

int is_empty(){
    if(top == -1){
        return 0;
    }
    else{
        return 1;
    }
}

/**
 * @brief       Create Graph
 * @details     构建图的顶点，填充邻接矩阵
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdlib.h
 */
void create_graph(Mat_Gragh* G){
    G->vertex_num = 14;
    G->edge_num = 20;
    
    for (int i = 0; i < G->vertex_num; i++){
        G->vertex[i] = i;
    }

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            G->arc[i][j] = 0;
        }
    }

    //边需要更新为带权值
    G->arc[0][4] = 1;
    G->arc[0][5] = 1;
    G->arc[0][11] = 1;

    G->arc[1][2] = 1;
    G->arc[1][4] = 1;
    G->arc[1][8] = 1;

    G->arc[2][5] = 1;
	G->arc[2][6] = 1;
	G->arc[2][9] = 1;

	G->arc[3][2] = 1;
	G->arc[3][13] = 1;

	G->arc[4][7] = 1;

	G->arc[5][8] = 1;
	G->arc[5][12] = 1;

	G->arc[6][5] = 1;

	G->arc[8][7] = 1;

	G->arc[9][10] = 1;
	G->arc[9][11] = 1;

	G->arc[10][13] = 1;

	G->arc[12][9] = 1;

}
/**
 * @brief       Create adjacency Graph
 * @details     将邻接矩阵转换为邻接表
 * @param[in]   G input Mat_Gragh which is to be converted
 * @param[out]   ALG output the adjacency list of graph
 * @retval      void
 * @ref         stdlib.h
 */
void create_adj_graph(Mat_Gragh G, Adj_List_Graph* ALG){
    EdgeNode* e;

    *ALG = (Adj_List_Graph)malloc(sizeof(Adj_Graph));
    (*ALG)->vertex_num = G.vertex_num;
    (*ALG)->edge_num = G.edge_num;

    for(int i = 0; i < G.vertex_num; i++){
        (*ALG)->adj_list[i].in = 0;
        (*ALG)->adj_list[i].data = G.vertex[i];
        (*ALG)->adj_list[i].head = NULL;
    }

    for (int i = 0; i < G.vertex_num; i++){
        for (int j = 0; j < G.vertex_num; j++){
            if(G.arc[i][j] == 1){
                e = (EdgeNode*)malloc(sizeof(EdgeNode));
                e->edge_vex = j;
                e->next = (*ALG)->adj_list[i].head;
                (*ALG)->adj_list[i].head = e;
                (*ALG)->adj_list[j].in++;
            }
        }
    }
}

void topological_sort(Adj_List_Graph ALG){
    EdgeNode* e;
    int curr;
    int k;

    for (int i = 0; i < ALG->vertex_num; i++){
        if(ALG->adj_list[i].in == 0){
            push(i);
        }
    }

    while(is_empty() != 0){
        curr = pop();
        printf("V%d -> ", ALG->adj_list[curr].data);
        e = ALG->adj_list[curr].head;

        while(e != NULL){
            k = e->edge_vex;
            ALG->adj_list[k].in--;
            if(ALG->adj_list[k].in == 0){
                push(k);
            }
            e = e->next;
        }
    }
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    Mat_Gragh G;
	Adj_List_Graph ALG;
	create_graph(&G);
	create_adj_graph(G, &ALG);
	topological_sort(ALG);
    return 0;
}

/*------------------------------------test------------------------------------*/