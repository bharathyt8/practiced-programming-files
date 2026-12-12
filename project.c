#include <stdio.h>

void displaySeats(int seats[], int n) {
    printf("\nSeat Status:\n");
    for (int i = 0; i < n; i++) {
        if (seats[i] == 0)
            printf("Seat %d: Available\n", i + 1);
        else
            printf("Seat %d: Booked\n", i + 1);
    }
}

void bookSeat(int seats[], int n) {
    int seat_no;
    printf("Enter seat number to book: ");
    scanf("%d", &seat_no);

    if (seat_no < 1 || seat_no > n) {
        printf("Invalid seat number!\n");
    } else if (seats[seat_no - 1] == 1) {
        printf("Seat already booked!\n");
    } else {
        seats[seat_no - 1] = 1;
        printf("Seat booked successfully!\n");
    }
}

void cancelSeat(int seats[], int n) {
    int seat_no;
    printf("Enter seat number to cancel: ");
    scanf("%d", &seat_no);

    if (seat_no < 1 || seat_no > n) {
        printf("Invalid seat number!\n");
    } else if (seats[seat_no - 1] == 0) {
        printf("Seat already available!\n");
    } else {
        seats[seat_no - 1] = 0;
        printf("Booking cancelled!\n");
    }
}

int main() {
    int n, choice;

    printf("Enter number of seats: ");
    scanf("%d", &n);

    int seats[n];  // dynamic size (no global variable)

    // initialize seats
    for (int i = 0; i < n; i++) {
        seats[i] = 0;
    }

    while (1) {
        printf("\n1. Display Seats\n");
        printf("2. Book Seat\n");
        printf("3. Cancel Booking\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displaySeats(seats, n);
                break;
            case 2:
                bookSeat(seats, n);
                displaySeats(seats, n);
                break;
            case 3:
                cancelSeat(seats, n);
                displaySeats(seats, n);
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}