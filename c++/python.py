def display_seats(seats):
    print("\nSeat Status:")
    for i in range(len(seats)):
        if seats[i] == 0:
            print(f"Seat {i+1}: Available")
        else:
            print(f"Seat {i+1}: Booked")


def book_seat(seats):
    seat_no = int(input("Enter seat number to book: "))
    if seat_no < 1 or seat_no > len(seats):
        print("Invalid seat number!")
    elif seats[seat_no - 1] == 1:
        print("Seat already booked!")
    else:
        seats[seat_no - 1] = 1
        print("Seat booked successfully!")


def cancel_seat(seats):
    seat_no = int(input("Enter seat number to cancel: "))
    if seat_no < 1 or seat_no > len(seats):
        print("Invalid seat number!")
    elif seats[seat_no - 1] == 0:
        print("Seat already available!")
    else:
        seats[seat_no - 1] = 0
        print("Booking cancelled!")


def main():
    n = int(input("Enter number of seats: "))
    seats = [0] * n   # 0 = available, 1 = booked

    while True:
        print("\n1. Display Seats")
        print("2. Book Seat")
        print("3. Cancel Booking")
        print("4. Exit")

        choice = int(input("Enter choice: "))

        if choice == 1:
            display_seats(seats)
        elif choice == 2:
            book_seat(seats)
            display_seats(seats)
        elif choice == 3:
            cancel_seat(seats)
            display_seats(seats)
        elif choice == 4:
            print("Exiting...")
            break
        else:
            print("Invalid choice!")


main()