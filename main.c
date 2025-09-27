#include<stdio.h>
#include<stdlib.h>

typedef struct{
    int x, y;
}_vertice;

typedef struct{
    unsigned int x, y;
    unsigned char form;
    size_t vertice_size;
    int c_x, c_y;
    _vertice vertices[10];
}_object;

char view[10][10];

size_t objects_size = 0;

_object *objects;

void assign_background();

void render_view();


void assign_background(){
    for(int i = 0; i < 10; ++i){
        for(int j = 0; j < 10; ++j){
            view[i][j] = ' ';
        }
    }
}

void render_view(){
    for(int i = 0; i < 10; ++i){
        for(int j = 0; j < 10; ++j){
            printf("  %c  ",view[i][j]);
        }
        printf("\n");
        printf("\n");
    }
}

void render_objects(){
    for(int i = 0; i < objects_size; ++i){
        int x = objects[i].x, y = objects[i].y;
        view[x][y] = objects[i].form;


        for(int j = 0; j < objects[i].vertice_size; ++j){
            int c_x = objects[i].x, c_y = objects[i].y;
            while(c_x != objects[i].vertices[j].x && c_y != objects[i].vertices[j].y){
                if(objects[i].x < objects[i].vertices[j].x){
                    c_x++;
                }
                else if(objects[i].x > objects[i].vertices[j].x){
                    c_x--;
                }

                if(objects[i].y < objects[i].vertices[j].y){
                    c_y++;
                }
                else if(objects[i].y > objects[i].vertices[j].y){
                    c_y--;
                }
                view[c_x][c_y] = '.';
            }

        }
        view[objects[i].c_x][objects[i].c_y] = objects[i].form;
    }
}
int main(){
    objects_size++;
    objects = malloc(objects_size * sizeof(_object));
    objects[0].x = 5, objects[0].y = 5, objects[0].form = '*', objects[0].vertice_size = 2, objects[0].vertices[0].x = 0, objects[0].vertices[0].y = 0, objects[0].vertices[0].x = 9, objects[1].vertices[1].y = 9;
    assign_background();
    render_objects();
    render_view();

    return 0;
}
v
