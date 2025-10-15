#include <stdio.h>

int points[5] = {8,7,6,3,2};
void main(){
    int score;
    while (score != 1){
        do{
            printf("Enter the NFL score (Enter 1 to stop): ");
            scanf("%d", &score);
            if (score <= 0){
                printf("\nMust be a positive integer\n");
            }
        } while(score <= 0);

        if (score == 1){
            break;
        }
        else{
            int plays[5];
            printf("Possible combinations of scoring plays if a team's score is %d:\n", score);
            for (plays[0] = 0; plays[0] <= score / points[0]; plays[0]++) {
                for (plays[1] = 0; plays[1] <= score / points[1]; plays[1]++) {
                    for (plays[2] = 0; plays[2] <= score / points[2]; plays[2]++) {
                        for (plays[3] = 0; plays[3] <= score / points[3]; plays[3]++) {
                            for (plays[4] = 0; plays[4] <= score / points[4]; plays[4]++) {
                                int total = 0;
                                for (int i = 0; i < 5; i++) {
                                    total += plays[i] * points[i];
                                }
                                if (total == score) {
                                    printf("TD: %d, FG: %d, Safety: %d, TD+2pt: %d, TD+1pt FG: %d\n",
                                        plays[0], plays[1], plays[2], plays[3], plays[4]);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    printf("Program Exited");
}