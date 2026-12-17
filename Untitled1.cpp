#include <iostream>
#include <graphics.h>
#include <conio.h>

using namespace std;

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    setcolor(WHITE);

    line(100, 100, 300, 100);
    rectangle(100, 150, 300, 250);
    circle(200, 350, 50);

    outtextxy(150, 450, "Graphics Working!");

    getch();
    closegraph();

    return 0;
}