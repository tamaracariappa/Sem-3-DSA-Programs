#include <stdio.h>
#define n 7                                 //number of nodes/vertices

int adj[n][n] = {{0, 1, 0, 1, 0, 0, 0},     //adjacency matrix
                {1, 0, 1, 0, 0, 1, 1},
                {0, 1, 0, 1, 1, 1, 0},
                {1, 0, 1, 0, 1, 0, 0},
                {0, 0, 1, 1, 0, 0, 1},
                {0, 1, 1, 0, 0, 0, 0},
                {0, 1, 0, 0, 1, 0, 0}},
    q[n],                                   //to store vertices
    f =-1, r = -1,                          //initially no elements in queue
    visited[n] = {0},                       //initially set all visited nodes to 0
    top = -1, stack[n];                     //initially top is -1 and stack is empty 

void enqueue(int vertex){
    if(f == -1 && r == -1)
        f++;
    q[++r] = vertex;
}

int dequeue(){
    int e;
    if(f == -1 && r == -1)
        return -1;
    if(f==r){
        e = q[f];
        f = r = -1;
        return e;
    }
    else
        return q[f++];
}

void BFS(){
    int start = 0,                  //intitially start at vertex 0
        i, v;                       //v stores vertex being explored
    
    //initial step, add the vertex to queue, update visited, print vertex
    enqueue(start);
    visited[start] = 1;
    printf("%d\t",start);

    while(1){
        v = dequeue();
        if(v==-1)
            break;
        for(i = 0; i<n; i++){
            if(adj[v][i]==1 && visited[i]==0){
                visited[i] = 1;
                printf("%d\t",i);
                enqueue(i);
            }
        }
    }
}

void DFS(){
    int vertex = 0,                         //start from vertex 0
        i,                                  //to traverse through adj matrix to find next connected
        flag;                               //to store if there is another connected node or not

    //initial step 
    printf("%d\t", vertex);
    visited[vertex] = 1;
    stack[++top] = vertex;

    while(top != -1){
        flag = 0;
        for(i = 0; i<n; i++){
            if(adj[vertex][i]==1 && visited[i]==0){
                vertex = i;
                printf("%d\t", vertex);
                visited[vertex] = 1;
                flag = 1;
                stack[++top] = vertex;
                break;
            }
        }
        if(!flag)
            vertex = stack[top--];
    }
}

int main(){
    printf("BFS: ");
    BFS();
    for(int i = 0; i<n; i++)
        visited[i] = 0;
    printf("\nDFS: ");
    DFS();
    return 0;
}

