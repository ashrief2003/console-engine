#ifndef __ASCI_CE_H ////ASCI C ENGINE HEADER
#define __ASCO_CE_H ///ENGINE WRITTEN C COMPREHENSIVE FOR CMD/TERMINAL




typedef struct VECTOR2{
    int x, y;
}VECTOR2;


///mesh struct for more organized drawing

typedef struct MESH{
    VECTOR2 *_1, *_2;
    int SIZE;
}MESH;




MESH NEW_MESH(VECTOR2 *V1, VECTOR2 *V2,int VSIZE);

void MESH_DRAW(char **BUFFER,int x,int y,MESH _mesh);


void BG_DRAW(char** BUFFER,int x,int y,char SHAPE);
void DISPLAY(char **BUFFER,int x,int y);
char **New_Buffer(int x,int y);

#endif