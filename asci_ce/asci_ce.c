#include "asci_ce.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>




const char VERTCIE_SHAPE = '*';

////for testing




//////////////
//to create new MESH
MESH NEW_MESH(VECTOR2 *V1, VECTOR2 *V2,int VSIZE){
    MESH _mesh;
    _mesh._1 = malloc(sizeof(VECTOR2) * VSIZE);
    _mesh._2 = malloc(sizeof(VECTOR2) * VSIZE);
    _mesh.SIZE = VSIZE;
    
    ///copy the vector info to the current mesh
    for(int i = 0; i < VSIZE; ++i){
        _mesh._1[i] = V1[i];
        _mesh._2[i] = V2[i];
    }

    return _mesh;
}








//prototype function for drawing meshs
void MESH_DRAW(char **BUFFER,int x,int y,MESH _mesh){///write the fixed size in the function
    size_t SIZE = _mesh.SIZE;
    int i = 0;
    while(i < SIZE){
        VECTOR2 V2 = (VECTOR2){.x = _mesh._1[i].x, .y = _mesh._1[i].y};
        VECTOR2 VTARGET = _mesh._2[i];
        while(V2.x != VTARGET.x || V2.y != VTARGET.y){
            if(V2.x > VTARGET.x){
                V2.x--;
            }
            else if(V2.x < VTARGET.x){
                V2.x++;
            }

            if(V2.y > VTARGET.y){
                V2.y--;
            }
            else if(V2.y < VTARGET.y){
                V2.y++;
            }

            if(V2.x >= 0 || V2.x <= x - 1 && V2.y >= 0 || V2.y <= y - 1){
                BUFFER[V2.x][V2.y] = '.';
            }
        }
        i++;
    }
}

void static CONNECT(){

}




///Asign default shape to be shown in background (Optional)
void BG_DRAW(char** BUFFER,int x,int y,char SHAPE){
    for(int i = 0; i < x; ++i){
        for(int j = 0; j < y; ++j){
            BUFFER[i][j] = SHAPE;
        }
    }
}


//Give screen Buffer so it prints on screen
void DISPLAY(char **BUFFER,int x,int y){
    system("cls");
    for(int i = 0; i < x; ++i){
        putchar('\n');
        for(int j = 0; j < y; ++j){
            putchar(' ');
            putchar(BUFFER[i][j]);
            putchar(' ');
        }
        putchar('\n');
    }
}

//create new buffer
char **New_Buffer(int x,int y){

    char **TMP = malloc(x * sizeof(char*));
    if(TMP == NULL){
        printf("code error 01");
        return NULL;
    }

    for(int i = 0; i < x; ++i){
        TMP[i] = malloc(y * sizeof(char));
    }



    return TMP;
}
