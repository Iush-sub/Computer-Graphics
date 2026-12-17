#include <graphics.h>
#include <conio.h>
 int main()
   {    int gd = DETECT, gm;    initgraph(&gd, &gm, "");    setlinestyle(SOLID_LINE, 0, 1);    line(50, 50, 200, 50);    setlinestyle(DOTTED_LINE, 0, 1);    line(50, 100, 200, 100);    setlinestyle(DASHED_LINE, 0, 2);    line(50, 150, 200, 150);    getch();    closegraph();    return 0;}
