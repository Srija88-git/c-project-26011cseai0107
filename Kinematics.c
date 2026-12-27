#include <stdio.h>
int main() {
    double distanceKm, timeHours, speedKmh, fuelLiters, fuelPrice, mileage, tripCost;
    int choice;
    printf("1. Find Distance\n2. Find Speed\n3. Find Time\nEnter choice: ");
    scanf("%d", &choice);
    if (choice == 1) {
        printf("Enter speed (km/h): ");
        scanf("%lf", &speedKmh);
        printf("Enter time (hours): ");
        scanf("%lf", &timeHours);
        distanceKm = speedKmh * timeHours;
        printf("Distance = %.2lf km\n", distanceKm);
    } else if (choice == 2) {
        printf("Enter distance (km): ");
        scanf("%lf", &distanceKm);
        printf("Enter time (hours): ");
        scanf("%lf", &timeHours);
        if (timeHours <= 0) {
            printf("Invalid input: time must be greater than 0\n");
            return 0;
        }
        speedKmh = distanceKm / timeHours;
        printf("Speed = %.2lf km/h\n", speedKmh);
    } else if (choice == 3) {
        printf("Enter distance (km): ");
        scanf("%lf", &distanceKm);
        printf("Enter speed (km/h): ");
        scanf("%lf", &speedKmh);
        if (speedKmh <= 0) {
            printf("Invalid input: speed must be greater than 0\n");
            return 0;
        }
        timeHours = distanceKm / speedKmh;
        printf("Time = %.2lf hours\n", timeHours);
    } else {
        printf("Invalid choice\n");
        return 0;
    }
    printf("Enter fuel used (liters): ");
    scanf("%lf", &fuelLiters);
    if (fuelLiters <= 0) {
        printf("Invalid input: fuel must be greater than 0\n");
        return 0;
    }
    printf("Enter fuel price per liter: ");
    scanf("%lf", &fuelPrice);
    mileage = distanceKm / fuelLiters;
    tripCost = fuelLiters * fuelPrice;
    printf("Mileage = %.2lf km/l\n", mileage);
    printf("Trip Fuel Cost = %.2lf\n", tripCost);
    return 0;
}