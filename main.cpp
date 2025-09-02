
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

struct Seat {
    bool isOccupied;
};

struct ShowTime {
    string time;
    int regularPrice;
    vector<Seat> seats;
};

struct Movie {
    string name;
    int cinemaNumber;
    vector<ShowTime> showTimes;
};

void displayMovies(const vector<Movie> &movies) {
    cout << "================================";
    cout << "\n=== Welcome to Virtual Venue ===\n";
    cout << "================================\n";
    cout << "Available Movies:\n";
    for (int i = 0; i < movies.size(); ++i) {
        cout << i + 1 << ". " << movies[i].name << " (Cinema " << movies[i].cinemaNumber << ")\n";
    }
}

void displayShowTimes(const vector<ShowTime> &showTimes) {
    cout << "\nShowtimes Available:\n";
    for (int i = 0; i < showTimes.size(); ++i) {
        cout << i + 1 << ". " << showTimes[i].time
             << " - Regular Price: " << showTimes[i].regularPrice << " pesos\n";
    }
}

void displaySeats(const vector<Seat> &seats) {
    cout << "\n     **************** SCREEN ******************\n";
    for (int i = 0; i < seats.size(); ++i) {
        if (i % 10 == 0) {
            if (i > 0) cout << "\n"; 
            cout << "Row " << setw(2) << i / 10 + 1 << ": ";
        }
        // Add an aisle for visualization
        if (i % 5 == 0 && i % 10 != 0) cout << "  "; // Space for aisle
        cout << (seats[i].isOccupied ? "[X]" : "[ ]") << " ";
    }
    cout << "\n\n";
}

float calculatePrice(int regularPrice, int discountType) {
    switch (discountType) {
        case 2: return regularPrice * 0.95; // 5% discount for students
        case 3: return regularPrice * 0.80; // 20% discount for PWD
        case 4: return regularPrice * 0.80; // 20% discount for seniors
        default: return regularPrice; // No discount for regular customers
    }
}

void displayFinalReceipt(int transactionCount, const Movie &selectedMovie, const ShowTime &selectedShowTime, int seatChoice, int discountChoice, float finalPrice, float previousTotal, float totalRevenue, float change, float payment) {
    cout << "\n\n--------------------------------\n";
    cout << "       ** Virtual Venue **\n";
    cout << "   ** Movie Ticket Receipt **\n";
    cout << "--------------------------------\n";
    cout << "Transaction #" << transactionCount << "\n";
    cout << "Movie: " << selectedMovie.name << " (Cinema " << selectedMovie.cinemaNumber << ")\n";
    cout << "Showtime: " << selectedShowTime.time << "\n";
    cout << "Seat: " << seatChoice << "\n";
    cout << "Discount: " 
         << (discountChoice == 1 ? "Regular" :
             discountChoice == 2 ? "Student (5%)" :
             discountChoice == 3 ? "PWD (20%)" : "Senior Citizen (20%)")
         << "\n";
    cout << "Price: PHP " << fixed << setprecision(2) << finalPrice << "\n";
    cout << "Amount Paid: PHP " << payment << "\n";
    cout << "Change: PHP " << fixed << setprecision(2) << change << "\n";
    cout << "---------------------------------------\n";
    cout << "Previous Total: PHP " << fixed << setprecision(2) << previousTotal << "\n";
    cout << "Current Transaction Total: PHP " << fixed << setprecision(2) << finalPrice << "\n";
    cout << "---------------------------------------\n";
    cout << "Total Revenue: PHP " << fixed << setprecision(2) << totalRevenue << "\n";
    cout << "---------------------------------------\n";
    cout << "    Thank you for choosing\n";
    cout << "     Virtual Venue! Enjoy!\n";
    cout << "---------------------------------------\n";
}

int main() {
    vector<Movie> movies = {
        {"The Fault in Our Stars", 1,
         {{"6:00 AM - 8:30 AM", 400, vector<Seat>(100, {false})},
          {"9:00 AM - 11:30 AM", 400, vector<Seat>(100, {false})},
          {"12:00 NN - 2:30 PM", 400, vector<Seat>(100, {false})},
          {"3:00 PM - 5:30 PM", 400, vector<Seat>(100, {false})},
          {"6:00 PM - 8:30 PM", 400, vector<Seat>(100, {false})},
          {"9:00 PM - 11:30 PM", 400, vector<Seat>(100, {false})}}},
        {"Joker: Folie a Deux", 2,
         {{"12:00 NN - 2:30 PM", 590, vector<Seat>(100, {false})},
          {"3:00 PM - 5:30 PM", 590, vector<Seat>(100, {false})},
          {"6:00 PM - 8:30 PM", 590, vector<Seat>(100, {false})},
          {"9:00 PM - 11:30 PM", 590, vector<Seat>(100, {false})}}},
        {"Deadpool & Wolverine", 3,
         {{"6:00 AM - 8:30 AM", 325, vector<Seat>(100, {false})},
          {"9:00 AM - 11:30 AM", 325, vector<Seat>(100, {false})},
          {"12:00 NN - 2:30 PM", 325, vector<Seat>(100, {false})},
          {"3:00 PM - 5:30 PM", 325, vector<Seat>(100, {false})},
          {"6:00 PM - 8:30 PM", 325, vector<Seat>(100, {false})},
          {"9:00 PM - 11:30 PM", 325, vector<Seat>(100, {false})}}},
        {"Ted", 4,
         {{"6:00 AM - 8:30 AM", 450, vector<Seat>(100, {false})},
          {"9:00 AM - 11:30 AM", 450, vector<Seat>(100, {false})},
          {"12:00 NN - 2:30 PM", 450, vector<Seat>(100, {false})},
          {"3:00 PM - 5:30 PM", 450, vector<Seat>(100, {false})},
          {"6:00 PM - 8:30 PM", 450, vector<Seat>(100, {false})},
          {"9:00 PM - 11:30 PM", 450, vector<Seat>(100, {false})}}},
        {"Shrek", 5,
         {{"9:00 AM - 11:00 AM", 500, vector<Seat>(100, {false})},
          {"11:30 AM - 1:30 PM", 500, vector<Seat>(100, {false})},
          {"2:00 PM - 4:00 PM", 500, vector<Seat>(100, {false})},
          {"4:30 PM - 6:30 PM", 500, vector<Seat>(100, {false})},
          {"7:00 PM - 9:00 PM", 500, vector<Seat>(100, {false})},
          {"9:30 PM - 11:30 PM", 500, vector<Seat>(100, {false})}}}
    };

    float totalRevenue = 0;
    int transactionCount = 0;
    char continueTransaction;

    do {
        int movieChoice, timeChoice, seatChoice, discountChoice;

        displayMovies(movies);
        do {
           cout << "Select a movie (1-" << movies.size() << "): ";
           cin >> movieChoice;
           if (movieChoice < 1 || movieChoice > movies.size()) {
              cout << "Invalid movie number! Please select again.\n";
           }
        } while (movieChoice < 1 || movieChoice > movies.size());

        Movie &selectedMovie = movies[movieChoice - 1];

        displayShowTimes(selectedMovie.showTimes);
        do {
           cout << "Select a showtime: ";
           cin >> timeChoice;
           if (timeChoice < 1 || timeChoice > selectedMovie.showTimes.size()) {
              cout << "Invalid showtime! Please select again.\n";
           }
        } while (timeChoice < 1 || timeChoice > selectedMovie.showTimes.size());
       
        ShowTime &selectedShowTime = selectedMovie.showTimes[timeChoice - 1];
        
        displaySeats(selectedShowTime.seats);
        do {
           cout << "Select a seat (1-100): ";
           cin >> seatChoice;
           if (seatChoice < 1 || seatChoice > 100 || selectedShowTime.seats[seatChoice - 1].isOccupied) {
              cout << "Invalid seat! Please select again.\n";
           }
        } while (seatChoice < 1 || seatChoice > 100 || selectedShowTime.seats[seatChoice - 1].isOccupied);
        selectedShowTime.seats[seatChoice - 1].isOccupied = true;

        cout << "\nSelect Discount Type:\n";
        cout << "1. Regular (No Discount)\n";
        cout << "2. Student (5%)\n";
        cout << "3. Person with Disability (20%)\n";
        cout << "4. Senior Citizen (20%)\n";
        do {
           cout << "Enter your choice (1-4): ";
           cin >> discountChoice;
           if (discountChoice < 1 || discountChoice > 4) {
              cout << "Invalid choice! Please select again.\n";
           }
        } while (discountChoice < 1 || discountChoice > 4);
        
        float finalPrice = calculatePrice(selectedShowTime.regularPrice, discountChoice);
        totalRevenue += finalPrice;
   
        cout << "\nTotal Price for the Movie Ticket: PHP " << fixed << setprecision(2) << finalPrice << "\n";
        double payment;
        double change = 0;
        do {
           cout << "Enter Amount of Payment: PHP ";
           cin >> payment;

           if (payment < finalPrice) {
              cout << "Insufficient payment. Please enter an amount equal to or greater than the total price.\n";
           } else {
               change = payment - finalPrice;
               cout << "Thank you! Your change is PHP " << fixed << setprecision(2) << change << "\n";
           }
        } while (payment < finalPrice);

        transactionCount++;
        displayFinalReceipt(transactionCount, selectedMovie, selectedShowTime, seatChoice, discountChoice, finalPrice, totalRevenue - finalPrice, totalRevenue, change, payment);

        cout << "\nDo you want to make another transaction? (y/n): ";
        cin >> continueTransaction;

    } while (tolower(continueTransaction) == 'y');

    cout << "\nFinal Total Revenue: " << totalRevenue << " pesos\n";
    cout << "Thank you for using Virtual Venue!\n";

    return 0;
}

