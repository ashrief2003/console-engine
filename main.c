#include "asci_ce/asci_ce.h"
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>





//DRAWING EXAMPLE
int main(){
    int x = 20, y = 20;//screen w and h
    char **BUFFER = New_Buffer(x,y);
    char Background_Sym = ' ';// to make the background basically no noise just empty to highlight the mesh

    VECTOR2 _1[] = {    (VECTOR2){.x = -1, .y = -1}, (VECTOR2){.x = -1, .y = y + 1}};
    VECTOR2 _2[] = {    (VECTOR2){.x = x/2, .y = y/2}, (VECTOR2){.x = x/2, .y = y/2}};


    

    MESH mesh = NEW_MESH(_1,_2,sizeof(_1)/sizeof(VECTOR2));


    while(1){
        char G;
        if(kbhit()) G = getch();
        BG_DRAW(BUFFER,x,y,Background_Sym);//draw background layer(0) on the screen

        MESH_DRAW(BUFFER,x,y,mesh); ///draw the mesh we just initilized

        DISPLAY(BUFFER,x,y); ////print the buffer on screen

        if(G == 'A'){
            mesh._2[0].y -= 1;
            mesh._2[1].y -= 1;
        }
        else if(G == 'D'){
            mesh._2[0].y += 1;
            mesh._2[1].y += 1;
        }
    }

    
    free(BUFFER);
    ///also free the mesh but no need since the program will only draw and quit so risk of memory leak is irrelevant
}
