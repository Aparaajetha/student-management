#include "student.h"
#include <math.h>

// ========================================
// Issue #77: Implement calculate_standard_deviation
// ========================================
// Calculate standard deviation of grades
double calculate_standard_deviation(void)
{
    if (total_students == 0)
        return 0.0;
    double sum = 0.0;
    for (int i = 0; i < total_students; i++)
    {
        sum += students[i].grade;
    }
    double mean = sum / total_students;
    double variance = 0.0;
    for (int i = 0; i < total_students; i++)
    {
        double diff = students[i].grade - mean;
        variance += diff * diff;
    }
    variance /= total_students;
    return sqrt(variance);
}
