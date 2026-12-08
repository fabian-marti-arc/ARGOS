// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0291_WeekDayLetter.h"

// Function definitions
// TODO: implement ex_0291_WeekDayLetter
char ex_0291_WeekDayLetter(int day, int letter)
{
    if (day < 0 || letter < 0)
    {
        return '\0';
    }

    const char *week[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    return week[day][letter];
}