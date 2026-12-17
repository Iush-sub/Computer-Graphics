#include <graphics.h>
#include <conio.h>
 int main() {    int gd = DETECT, gm;    initgraph(&gd, &gm, "");    rectangle(100, 100, 300, 200);    setfillstyle(SOLID_FILL, BLUE);    floodfill(150, 150, WHITE);    getch();    closegraph();    return 0;}
