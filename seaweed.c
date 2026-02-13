#include <unistd.h>
#include <stdio.h>

#define MOVE "\033["
#define COORD "%d;0H"
#define COORDW "%d;%dH"

#define LEFTBEND "\t/ /             \n"
#define SLEFTBEND "\t / /        \n"
#define OLEFTBEND "\t  / /     \n"
#define ORIGHTBEND "\t \\ \\        \n"
#define WALL "    %c %c    \n"
#define SRIGHTBEND "\t  \\ \\\n"
#define RIGHTBEND "\t   \\ \\\n"

int main(){
    printf("\t  /\\\n");

    while (1){
        printf(MOVE COORD SLEFTBEND, 5);
        printf(MOVE COORD LEFTBEND, 6);
        printf(MOVE COORDW WALL, 7, 5, '\\', '|');
        printf(MOVE COORDW WALL, 8, 6, '\\', '|');
        printf(MOVE COORDW WALL, 9, 6, '/', '\\');
        printf(MOVE COORDW WALL, 10, 6, '\\', '/');

        sleep(1);

        printf(MOVE COORD ORIGHTBEND, 6);
        printf(MOVE COORDW WALL, 7, 7, '\\', '|');
        printf(MOVE COORDW WALL, 8, 8, '\\', '|');
        printf(MOVE COORDW WALL, 9, 8, '/', '\\');
        printf(MOVE COORDW WALL, 10, 8, '\\', '/');


        sleep(1);

        printf(MOVE COORD SRIGHTBEND MOVE COORD RIGHTBEND, 5, 6);
        printf(MOVE COORDW WALL, 7, 8, '|', '/');
        printf(MOVE COORDW WALL, 8, 7, '|', '/');
        printf(MOVE COORDW WALL, 9, 7, '/', '\\');
        printf(MOVE COORDW WALL, 10, 7, '\\', '/');


        sleep(1);

        printf(MOVE COORD OLEFTBEND, 6);
        printf(MOVE COORDW WALL, 7, 6, '|', '/');
        printf(MOVE COORDW WALL, 8, 5, '|', '/');
        printf(MOVE COORDW WALL, 9, 5, '/', '\\');
        printf(MOVE COORDW WALL, 10, 5, '\\', '/');


        sleep(1);


        // printf(MOVE COORD SRIGHTBEND MOVE COORD WALL1, 5, 6);

        // printf(MOVE COORD RIGHTBEND MOVE COORD WALL1, 7, 8);
        
        // sleep(1);
    }

    return 0;
}