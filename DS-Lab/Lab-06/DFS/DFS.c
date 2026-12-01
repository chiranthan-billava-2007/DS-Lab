
#include <stdio.h>
#define MAX 100

int graph[MAX][MAX];
int visited[MAX];
int n;

void DFS(int vertex)
{
    int i;

    visited[vertex] = 1;

    for (i = 0; i < n; i++)
    {
        if (graph[vertex][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main(void)
{
    int i, j;
    printf("Chiranthan \t 1WA25CS061 \t2026-12-01\n");
    int connected = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX)
    {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;

    DFS(0);

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            connected = 0;
            break;
        }
    }

    if (connected)
        printf("Graph is connected.\n");
    else
        printf("Graph is not connected.\n");

    return 0;
}



/*


START

DECLARE graph[MAX][MAX]
DECLARE visited[MAX]
DECLARE n, i, j
DECLARE connected = 1

READ n

IF n <= 0 OR n > MAX THEN
    PRINT "Invalid number of vertices"
    STOP
END IF

FOR i = 0 TO n-1
    FOR j = 0 TO n-1
        READ graph[i][j]
    END FOR
END FOR

FOR i = 0 TO n-1
    visited[i] = 0
END FOR

CALL DFS(0)

FOR i = 0 TO n-1
    IF visited[i] == 0 THEN
        connected = 0
        BREAK
    END IF
END FOR

IF connected == 1 THEN
    PRINT "Graph is connected"
ELSE
    PRINT "Graph is not connected"
END IF

STOP


FUNCTION DFS(vertex)

    visited[vertex] = 1

    FOR i = 0 TO n-1

        IF graph[vertex][i] == 1 AND visited[i] == 0 THEN
            CALL DFS(i)
        END IF

    END FOR

END FUNCTION


*/
