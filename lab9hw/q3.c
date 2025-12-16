#include <stdio.h>

void bookSeat(int *flight, int seats);
void cancelSeat(int *flight, int seats);
void displayStatus(int *flights[], int sizes[], int n);

int main() {
    int flight1[5] = {0};   
    int flight2[7] = {0};   
    int flight3[9] = {0};   

    int *flights[3] = {flight1, flight2, flight3};  

    int choice, flightNo;

    while (1) {
        printf("\n--- Flight Seat Booking System ---\n");
        printf("1. Book a seat\n");
        printf("2. Cancel a booking\n");
        printf("3. Display flight status\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 4) break;

        printf("Enter flight number (1-3): ");
        scanf("%d", &flightNo);
        flightNo--;  

        if (flightNo < 0 || flightNo > 2) {
            printf("Invalid flight number!\n");
            continue;
        }

        switch (choice) {
            case 1:
                bookSeat(flights[flightNo], sizes[flightNo]);
                break;
            case 2:
                cancelSeat(flights[flightNo], sizes[flightNo]);
                break;
            case 3:
                displayStatus(flights, sizes, 3);
                break;
            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

void bookSeat(int *flight, int seats) {
    int seatNo;
    printf("Enter seat number to book (1-%d): ", seats);
    scanf("%d", &seatNo);
    seatNo--;

    if (seatNo < 0 || seatNo >= seats) {
        printf("Invalid seat number!\n");
        return;
    }
    if (flight[seatNo] == 1)
        printf("Seat already booked!\n");
    else {
        flight[seatNo] = 1;
        printf("Seat booked successfully!\n");
    }
}

void cancelSeat(int *flight, int seats) {
    int seatNo;
    printf("Enter seat number to cancel (1-%d): ", seats);
    scanf("%d", &seatNo);
    seatNo--;

    if (seatNo < 0 || seatNo >= seats) {
        printf("Invalid seat number!\n");
        return;
    }
    if (flight[seatNo] == 0)
        printf("Seat is already empty!\n");
    else {
        flight[seatNo] = 0;
        printf("Booking cancelled!\n");
    }
}

void displayStatus(int *flights[], int sizes[], int n) {
    for (int i = 0; i < n; i++) {
        int occupied = 0;
        printf("\nFlight %d seats: ", i + 1);
        for (int j = 0; j < sizes[i]; j++) {
            printf("%d ", flights[i][j]);
            if (flights[i][j] == 1)
                occupied++;
        }
        printf("\nTotal occupied seats: %d\n", occupied);
    }
}
