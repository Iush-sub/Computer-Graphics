
#include<iostream>
#include<graphics.h>

int main(){

    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int x = getmaxx();
    int y = getmaxy();

    line(x/2, 0, x/2, y);
    line(0, y/2, x, y/2);

  
    outtextxy(x/4, y/4, "Aayush");
    outtextxy(3*x/4, y/4, "Aayush");
    outtextxy(x/4, 3*y/4, "Aayush");
    outtextxy(3*x/4, 3*y/4, "Aayush");

    getch();
    closegraph();

    return 0;
}
