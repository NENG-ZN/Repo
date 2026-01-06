/**
 * *****************************************************************************
 * @file        7_graph_4.c
 * @brief       Kruskal method of traverse the graph
 * @details     使用 Kruskal 方法遍历图的最小生成树
 * @author      zn
 * @date        2025/07/18
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>

/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
#define MAXSIZE 100         /** Description of the marco */
#define MAXEDGE 200         /** Description of the marco */
#define MAX 0x7ffffff       /** Description of the marco */
typedef char VertexType;    /** Description of the DataType VertexType */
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

/** 
 * @brief       Edge, definition of struct Edge.
 * @details     构建边结构
 * @par         construct Edge.
 */
typedef struct{
    int begin;
    int end;
    int weight;
}Edge;

/*----------------------------------variable----------------------------------*/

/*----------------------------------function----------------------------------*/
/**
 * @brief       Create Graph
 * @details     构建图的顶点，填充邻接矩阵，使用对称矩阵方法实现。
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdlib.h
 */
void create_graph(Mat_Gragh* G){
    G->vertex_num = 9;
    G->edge_num = 15;
    G->vertex[0] = 'A';
    G->vertex[1] = 'B';
    G->vertex[2] = 'C';
    G->vertex[3] = 'D';
    G->vertex[4] = 'E';
    G->vertex[5] = 'F';
    G->vertex[6] = 'G';
    G->vertex[7] = 'H';
    G->vertex[8] = 'I';

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            if(i == j)
                G->arc[i][j] = 0;
            else
                G->arc[i][j] = MAX;
        }
    }

    //边需要更新为带权值
    //A-B A-F
    G->arc[0][1] = 10;
    G->arc[0][5] = 11;

    //B-C B-G B-I
    G->arc[1][2] = 18;
    G->arc[1][6] = 16;
    G->arc[1][8] = 12;

    //C-D C-I
    G->arc[2][3] = 22;
    G->arc[2][8] = 8;

    //D-E D-G D-H D-I
    G->arc[3][4] = 20;
    G->arc[3][6] = 24;
    G->arc[3][7] = 16;
    G->arc[3][8] = 21;

    //E-F E-H
    G->arc[4][5] = 26;
    G->arc[4][7] = 7;

    //F-G
    G->arc[5][6] = 17;

    //G-H
    G->arc[6][7] = 19;

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            G->arc[j][i] = G->arc[i][j];
        }
    }
}

/**
 * @brief       swap
 * @details     特定交换功能，针对结构体Edge
 * @param[in]   edges input Edges
 * @param[in]   i input specific struct Edges i
 * @param[in]   j input specific struct Edges j
 * @retval      void
 */
void swap(Edge* edges, int i, int j){
    int temp;

    //交换edges.begin
    temp = edges[i].begin;
    edges[i].begin = edges[j].begin;
    edges[j].begin = temp;

    //交换edges.end
    temp = edges[i].end;
    edges[i].end = edges[j].end;
    edges[j].end = temp;

    //交换edges.weight
    temp = edges[i].weight;
    edges[i].weight = edges[j].weight;
    edges[j].weight = temp;
}

/**
 * @brief       sortEdges
 * @details     排序，以weight为依据降序排列，针对结构体Edge
 * @param[in]   edges input Edges
 * @param[in]   edge_num input Edges numbers
 * @retval      void
 */
void sortEdges(Edge edges[], int edge_num){
    for (int i = 0; i < edge_num; i++){
        for (int j = i + 1; j < edge_num; j++){
            if(edges[i].weight > edges[j].weight){
                swap(edges, i, j);
            }
        }
    }
}

/**
 * @brief       find
 * @details     查找
 * @param[in]   edges input Edges
 * @param[in]   edge_num input Edges numbers
 * @retval      int, return the index
 */
int find(int* parent, int index){
    while(parent[index] > 0){
        index = parent[index];
    }
    return index;
}

/**
 * @brief       Kruskal
 * @details     Kruskal method
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdio.h
 */
void Kruskal(Mat_Gragh G){
    Edge edges[MAXEDGE];
    int k = 0;

    //初始化edges
    for(int i = 0; i < G.vertex_num; i++){
        for(int j = i + 1; j < G.vertex_num; j++){
            if(G.arc[i][j] < MAX){
                edges[k].begin = i;
                edges[k].end = j;
				edges[k].weight = G.arc[i][j];
				k++;
            }
        }
    }

    //对edges进行降序排列
    sortEdges(edges, G.edge_num);

    //初始化parent
    int parent[MAXSIZE];
    for(int i = 0; i < G.vertex_num; i++){
        parent[i] = 0;
    }

    //Kruskal算法实现
    int n, m;
    for (int i = 0; i < G.edge_num; i++){
        n = find(parent, edges[i].begin);
        m = find(parent, edges[i].end);

        if(n != m){
            parent[n] = m;
            printf("(%c, %c) %d\n", G.vertex[edges[i].begin], 
                                    G.vertex[edges[i].end],
                                    edges[i].weight);
        }
    }
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    Mat_Gragh G;
    create_graph(&G);
    Kruskal(G);
    return 0;
}

/*------------------------------------test------------------------------------*/