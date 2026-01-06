/**
 * *****************************************************************************
 * @file        7_graph_8.c
 * @brief       关键路径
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
#define MAX 0x7ffffff       /** Description of the marco */

typedef int VertexType;     /** Description of the DataType VertexType */
typedef int EdgeType;       /** Description of the DataType EdgeType */

/** 
 * @brief       Mat_Gragh, definition of struct Matrix Graph.
 * @details     构建邻接矩阵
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
    int weight;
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


/*----------------------------------function----------------------------------*/
/**
 * @brief       Create Graph
 * @details     构建图的顶点，填充邻接矩阵
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdlib.h
 */
void create_graph(Mat_Gragh* G){
    G->vertex_num = 10;
    G->edge_num = 13;
    
    for (int i = 0; i < G->vertex_num; i++){
        G->vertex[i] = i;
    }

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            if (i == j)
                G->arc[i][j] = 0;
            else    
                G->arc[i][j] = MAX;
        }
    }

    //边需要更新为带权值
    G->arc[0][1] = 3;
	G->arc[0][2] = 4;
	G->arc[1][3] = 5;
	G->arc[1][4] = 6;
	G->arc[2][3] = 8;
	G->arc[2][5] = 7;
	G->arc[3][4] = 3;
	G->arc[4][6] = 9;
	G->arc[4][7] = 4;
	G->arc[5][7] = 6;
	G->arc[6][9] = 2;
	G->arc[7][8] = 5;
	G->arc[8][9] = 3;
}


/**
 * @brief       Create adjacency Graph
 * @details     将邻接矩阵转换为邻接表
 * @param[in]   G input Mat_Gragh which is to be converted
 * @param[out]  ALG output the adjacency list of graph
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
            if(G.arc[i][j] != 0 && G.arc[i][j] < MAX){
                e = (EdgeNode*)malloc(sizeof(EdgeNode));
                e->edge_vex = j;
                e->weight = G.arc[i][j];
                e->next = (*ALG)->adj_list[i].head;
                (*ALG)->adj_list[i].head = e;
                (*ALG)->adj_list[j].in++;
            }
        }
    }
}

void critical_path(Adj_List_Graph ALG){
    EdgeNode* e;
    int top = -1;
    int top2 = -1;
    int stack[MAXSIZE];
    int stack2[MAXSIZE];
    int etv[MAXSIZE];
    int ltv[MAXSIZE];
    
/*
etv的计算是从头到尾的，因此用stack不断出栈
ltv的计算是从尾到头的，因此将stack出栈内容不断入栈到stack2中
后续用stack2不断出栈救恩那个计算ltv了。

事实上，计算etv的过程就是从头到尾找拓扑排序的过程
因此stack2用来存储拓扑排序，便于后面求关键路径时使用
*/

    int curr;
    int k;
    for (int i = 0; i < ALG->vertex_num; i++){
        if(ALG->adj_list[i].in == 0){
            top++;
            stack[top] = i;
        }
    }
    
    for (int i = 0; i < ALG->vertex_num; i++){
        etv[i] = 0;
    }

    while(top != -1){
        //stack出栈
        curr = stack[top];
        top--;
        printf("V%d -> ", ALG->adj_list[curr].data);

        //stack2入栈
        top2++;
        stack2[top2] = curr;

        e = ALG->adj_list[curr].head;

        while(e != NULL){
            k = e->edge_vex;
            ALG->adj_list[k].in--;
            if(ALG->adj_list[k].in == 0){
                //stack入栈
                top++;
                stack[top] = k;
            }

            if (etv[curr] + e->weight > etv[k]){
                etv[k] = etv[curr] + e->weight;
            }
            e = e->next;
        }
    }
    printf("End\n");

    printf("etv: ");
    for (int i = 0; i < ALG->vertex_num; i++){
        printf("%d -> ", etv[i]);
    }
    printf("End\n");

    for (int i = 0; i < ALG->vertex_num; i++){
        ltv[i] = etv[ALG->vertex_num - 1];
    }

    while(top2 != -1){
        //stack2出栈
        curr = stack2[top2];
        top2--;

        e = ALG->adj_list[curr].head;
        while(e != NULL){
            k = e->edge_vex;

            if(ltv[k] - e->weight < ltv[curr]){
                ltv[curr] = ltv[k] - e->weight;
            }
            e = e->next;
        }
    }

    printf("ltv: ");
	for (int i = 0; i < ALG->vertex_num; i++)
	{
		printf("%d -> ", ltv[i]);
	}
	printf("End\n");

	for (int i = 0; i < ALG->vertex_num; ++i)
	{
		if (etv[i] == ltv[i])
		{
			printf("V%d -> ", i);
		}
	}
    printf("End\n");
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    Mat_Gragh G;
	Adj_List_Graph ALG;
	create_graph(&G);
	create_adj_graph(G, &ALG);
	critical_path(ALG);
    return 0;
}

/*------------------------------------test------------------------------------*/