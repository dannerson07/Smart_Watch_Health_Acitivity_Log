#include <stdio.h>
#define DAYS 7

float average(int *arr, int size);
void healthAlert(float stepsAvg, float calAvg, float hrAvg);

int main() {
    
    int steps[DAYS];
    int calories[DAYS];
    int heartrate[DAYS];

    for(int i=0;i<DAYS;i++){
        printf("Enter Day-%d Details:\nSteps: ",i+1);
        scanf("%d",&steps[i]);
        printf("Calories: ");
        scanf("%d",&calories[i]);
        printf("HeartRate: ");
        scanf("%d",&heartrate[i]);
    }

    int *pSteps = steps;
    int *pCalories = calories;
    int *pHR = heartrate;

    float avgSteps = average(pSteps, DAYS);
    float avgCalories = average(pCalories, DAYS);
    float avgHR = average(pHR, DAYS);

    printf("Weekly Average Steps: %.2f\n", avgSteps);
    printf("Weekly Average Calories: %.2f\n", avgCalories);
    printf("Weekly Average Heart Rate: %.2f bpm\n", avgHR);

    healthAlert(avgSteps, avgCalories, avgHR);

    return 0;
}

float average(int *arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++)
        sum += *(arr + i); 
    return (float)sum / size;
}

void healthAlert(float stepsAvg, float calAvg, float hrAvg) {
    printf("\n--- Health Alerts ---\n");

    if(stepsAvg < 8000)
        printf("Low step count this week! Try to walk more!\n");
    else
        printf("Good step count maintained!\n");

    if(calAvg > 2400)
        printf("High calorie intake detected!\n");
    else
        printf("Calorie intake is in a healthy range!\n");

    if(hrAvg > 85)
        printf("Elevated heart rate. Monitor your stress or activity!\n");
    else
        printf("Heart rate is normal.\n");
}
