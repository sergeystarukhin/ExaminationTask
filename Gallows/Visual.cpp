#include "Visual.h"

void Visual::addHangedMan()
{
    switch (steps)
    {
    case 0:
    case 1:
        visual[0] = stages[steps];
        ++steps;
        break;
    case 2:
        visual[1] = stages[steps];
        ++steps;
        break;
    case 3:
        visual[2] = stages[steps];
        ++steps;
        break;
    case 4:
    case 5:
    case 6:
        visual[3] = stages[steps];
        ++steps;
        break;
    case 7:
        visual[4] = stages[steps];
        ++steps;
        break;
    case 8:
    case 9:
        visual[5] = stages[steps];
        ++steps;
        break;
    }

    if (difficulty == HARD && steps % 2 != 0)
    {
        addHangedMan();
        return;
    }

    if (difficulty == NORMAL)
        if (switcher == true)
        {
            switcher = false;
            addHangedMan();
            switcher = false;
        }
        else
        {
            switcher = true;
        }
}