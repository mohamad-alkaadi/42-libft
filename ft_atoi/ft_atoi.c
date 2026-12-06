#include <stdlib.h>

int ft_atoi(const char *nptr)
{
    int i;
    int sign;
    int result;
    int sign_used;

    i = 0;
    result = 0;
    sign = 1;
    sign_used = 0;
    while (nptr[i] == ' ' || (nptr[i] >= '\t' && nptr[i] <= '\r'))
        i++;
    while (nptr[i] != '\0')
    {
        if (sign_used != 0 && !(nptr[i] >= '0' && nptr[i] <= '9'))
            return result;
        if (nptr[i] == '+' || nptr[i] == '-')
        {
            sign_used = 1;
            if (nptr[i] == '-')
                sign = -1;
            i++;
            continue;
        }
        if (!(nptr[i]>= '0' && nptr[i] <= '9'))
            break;
        if (nptr[i]>= '0' && nptr[i] <= '9')
            result = result * 10 + (nptr[i] - '0');
        if (!(nptr[i + 1]>= '0' && nptr[i + 1] <= '9'))
           break;
        i++; 
    }
    return (result * sign);
}