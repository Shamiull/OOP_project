#include <iostream>
#include <string>
using namespace std;

class Ticket {
protected:
    string ticketID, source, destination;
    float distance, fare;
public:
    void setTicketInfo() {
        cout << "Enter Ticket ID: ";
        cin >> ticketID;
        cout << "Enter Source: ";
        cin >> source;
        cout << "Enter Destination: ";
        cin >> destination;
        cout << "Enter Distance (km): ";
        cin >> distance;
    }
    virtual float calculateFare() { return fare = distance; }
    void displayTicketInfo() const {
        cout << "Ticket ID: " << ticketID
             << "\nSource: " << source
             << "\nDestination: " << destination
             << "\nDistance: " << distance << " km\n";
    }
};

class TrainTicket : private Ticket {
    string coachType;
public:
    void setTrainInfo() {
        cout << "Enter Train Ticket Details:\n";
        setTicketInfo();
        int c;
        cout << "1. AC  2. Sleeper  3. General\nChoose: ";
        cin >> c;

        if (c == 1)
            coachType = "AC";
        else if (c == 2)
            coachType = "Sleeper";
        else
            coachType = "General";
    }

    float calculateFare() {
        fare = distance;
        if (coachType == "AC")
            fare += 200;
        else if (coachType == "Sleeper")
            fare += 100;
        return fare;
    }

    void display() {
        cout << "\n--- Train Ticket ---\n";
        displayTicketInfo();
        cout << "Coach: " << coachType
             << "\nFare: " << calculateFare() << " tk\n";
    }
};

class FlightTicket : protected Ticket {
    string seatClass;
    float luggage;
public:
    void setFlightInfo() {
        cout << "\nEnter Flight Ticket Details:\n";
        setTicketInfo();
        int c;
        cout << "1. Business  2. Economy\nChoose: ";
        cin >> c;

        if (c == 1)
            seatClass = "Business";
        else
            seatClass = "Economy";

        cout << "Enter Luggage (kg): ";
        cin >> luggage;
    }

    float calculateFare() {
        fare = distance * 25;

        if (seatClass == "Business")
            fare += 20000;

        if (luggage > 20)
            fare += (luggage - 20) * 5000;

        return fare;
    }

    void display() {
        cout << "\n--- Flight Ticket ---\n";
        displayTicketInfo();
        cout << "Seat Class: " << seatClass
             << "\nLuggage: " << luggage
             << "\nFare: " << calculateFare() << " tk\n";
    }
};

int main() {
    TrainTicket t;
    FlightTicket f;

    t.setTrainInfo();
    f.setFlightInfo();

    t.display();
    f.display();

    return 0;
}
