#include <stdio.h>
#include <stdlib.h>

int calculateTotalMinutes(int entryHour, int entryMinute, int exitHour, int exitMinute)
{
    int totalMinutes=0;

    if (entryHour==exitHour && entryMinute==exitMinute)
    {
        return 0;
    }
    if (exitHour>=entryHour)
    {
        totalMinutes=(exitHour-entryHour)*60+(exitMinute-entryMinute);
    }
    else
    {
        totalMinutes=((24-entryHour+exitHour)*60)+(exitMinute-entryMinute);
    }

    return totalMinutes;
}

float calculateParkingFee(int totalMinutes)
{
    float fee=0.0;

    if (totalMinutes<=30)
    {
        fee=0.0;
    }
    else if (totalMinutes<=60)
    {
        fee=10.0;
    }
    else if (totalMinutes<=120)
    {
        fee=10.0+((totalMinutes-60)/10)*3;
    }
    else if (totalMinutes<=300)
    {
        fee=40.0+((totalMinutes-120)/10)*5;
    }
    else
    {
        fee=100.0;
    }

    return fee;
}

int main()
{
    int entryHour, entryMinute, exitHour, exitMinute;
    printf("Enter entry time (HH MM):");
    scanf("%d %d", &entryHour, &entryMinute);
    printf("Enter exit time (HH MM):");
    scanf("%d %d", &exitHour, &exitMinute);

    int totalMinutes=calculateTotalMinutes(entryHour, entryMinute, exitHour, exitMinute);
    float parkingFee=calculateParkingFee(totalMinutes);

    printf("Total parking time: %d minutes\n",totalMinutes);
    printf("Parking fee: %.2f Liras\n",parkingFee);

    return 0;
}
