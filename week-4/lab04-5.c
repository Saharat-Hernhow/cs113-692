#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main() {
    int day = 0;
    double goal, money, total = 0;
    char input[50];
    fgets(input, 50, stdin);
    goal = atof(input);

    while (total < goal) {
        fgets(input, 50, stdin);
        money = atof(input);
        total = total + money;
        day = day + 1;

        if (total < goal) {
            printf("Total money collected up to day %d is %.2f. You need %.2f more.\n", day, total, goal - total);
        }
    }

    if (day == 1) {
        printf("Congratulations! You take 1 day to reach your goal.");
    }else {
        printf("Congratulations! You take %d days to reach your goal.", day);
    }
    return 0;
}