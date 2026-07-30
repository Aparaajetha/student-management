#include "student.h"
// ========================================
// Issue #78: Implement get_honor_roll_count
// ========================================
// Return number of students in top 10%
int get_honor_roll_count(void)
{
    if (total_students == 0)
        return 0;
    int count = (total_students * 10) / 100;
    // Ensure at least one student qualifies if database is not empty
    if (count == 0)
        count = 1;
    return count;
}
