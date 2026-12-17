// code done with gpt acc to algorithm.
//the part is we should not use funtion of cmath
//idk if i have a cmath headerfile or not 
//but simple is better
#include <iostream>
#include <graphics.h>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");//ths is imp to display the graphics table

    int x1, y1, x2, y2;
    float dx, dy, steps;
    float x, y;

    cout << "Enter starting point: ";
    cin >> x1 >> y1;

    cout << "Enter ending point: ";
    cin >> x2 >> y2;

    dx = x2 - x1;
    dy = y2 - y1;

    if (abs(dx) > abs(dy))
        steps = abs(dx);
    else
        steps = abs(dy);

    if (steps == 0)
    {
        putpixel(x1, y1, WHITE);//we can do ths ouside if only when we specify the init point at first
    }
    else
    {
        float xInc = dx / steps;
        float yInc = dy / steps;

        x = x1;
        y = y1;

        for (int i = 0; i <= steps; i++)
        {
            putpixel((int)x, (int)y, WHITE);

            x = x + xInc;//vvimp formula for the point calculation.
            y = y + yInc;
        }
    }

    getch();//not comp but acc to prg we can add ths. just waits until u press key
    closegraph();//so ths as well

    return 0;
}
