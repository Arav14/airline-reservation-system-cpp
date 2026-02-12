#include <iostream>  // For input and output
#include <fstream>   // For file Handling operations
#include <iomanip>   // For formatting
#include <string>    // For using string class
using namespace std; // Standard input output stream

void mainMenu(); // Global function declaration

class Management // Declaration of class Management
{
public:
    Management() // Constructor Management
    {
        mainMenu(); // Calling Function mainMenu
    }
};

class Details // Declaration of class Details
{
public:
    static string name, gender; // Customer name and gender
    int phone_no;               // Customer Phone number
    int age;                    // Customer Age
    string add;                 // Customer Address
    static int c_id;            // Static Customer ID
    char arr[100];              // Array used for file handling

    void information() // Function to take customer details
    {
        cout << "\nEnter the customer ID: "; // Display customer ID
        cin >> c_id;                         // Input customer ID
        cout << "\nEnter the name: ";        // Display Customer name
        cin >> name;                         // Input Customer name
        cout << "\nEnter the age: ";         // Display Customer Age
        cin >> age;                          // Input Customer Age
        cout << "\nEnter contact number: ";  // Display Contact details
        cin >> phone_no;                     // Input Contact
        cout << "\nEnter the address: ";     // Display Customer Address
        cin >> add;                          // Input Address
        cout << "\nGender: ";                // Display Customer Gender
        cin >> gender;                       // Input Gender
        cout << "Your details are saved with us\n"
             << endl; // Display details saved message
    }
};

// Initializing static variables
int Details::c_id;
string Details::name;
string Details::gender;

class registration // Declaration of class registration
{
public:
    static int choice;    // Stores selected country choice
    int choice1;          // Stores selected flight within that country
    int back;             // Used to go back to menu
    static float charges; // Flight charges

    void flights() // Function to display flights and book tickets
    {
        string flightN[] = {"Dubai", "Canada", "UK", "USA", "Australia", "Europe"}; // List of destinations

        for (int a = 0; a < 6; a++) // Display Available destinations
        {
            cout << (a + 1) << " .flight to " << flightN[a] << endl;
        }

        cout << "\nWelcome to the Airlines!" << endl;
        cout << "Press the number of the country of which you want to book the flight: ";
        cin >> choice; // Input destination choice

        switch (choice) // Switch based on user's choice of destination
        {
        case 1: // Dubai Flights
        {
            cout << "________________Welcome to Dubai Emirates_____________\n"
                 << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n"
                 << endl;

            cout << "1. DUB - 498" << endl;
            cout << "\t08-01-2025 08:00 A.M 10hrs Rs. 14000" << endl;
            cout << "2. DUB - 658" << endl;
            cout << "\t09-01-2025 04:00 A.M 12hrs Rs. 10000" << endl;
            cout << "3. DUB - 759" << endl;
            cout << "\t11-01-2025 11:00 A.M 11hrs Rs. 9000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1; // Input flight choice

            // Assign charges based on flight selection
            if (choice1 == 1)
            {
                charges = 14000;
                cout << "\nYou have successfully booked the flight DUB - 498" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 2)
            {
                charges = 10000;
                cout << "\nYou have successfully booked the flight DUB - 658" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 3)
            {
                charges = 9000;
                cout << "\nYou have successfully booked the flight DUB - 759" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else
            {
                cout << "Invalid input. Shifting to the previous menu." << endl;
                flights(); // Restart flights menu
                return;
            }

            cout << "Press any key to go back to the main menu " << endl;
            cin >> back;

            if (back == 1)
            {
                mainMenu(); // Go back to main menu
                break;
            }
            else
            {
                mainMenu();
                break;
            }
        }

        case 2: // Canada Flights
        {
            cout << "________________Welcome to Air Canada_____________\n"
                 << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n"
                 << endl;

            cout << "1. CA - 159" << endl;
            cout << "\t09-01-2025 14:00 P.M 15hrs Rs. 18000" << endl;
            cout << "2. CA - 846" << endl;
            cout << "\t10-01-2025 06:00 A.M 10hrs Rs. 25000" << endl;
            cout << "3. CA - 965" << endl;
            cout << "\t12-01-2025 15:00 P.M 16hrs Rs. 15000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1)
            {
                charges = 18000;
                cout << "\nYou have successfully booked the flight CA - 159" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 2)
            {
                charges = 25000;
                cout << "\nYou have successfully booked the flight CA - 846" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 3)
            {
                charges = 15000;
                cout << "\nYou have successfully booked the flight CA - 965" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else
            {
                cout << "Invalid input. Shifting to the previous menu." << endl;
                flights();
                return;
            }

            cout << "Press any key to go back to the main menu " << endl;
            cin >> back;

            if (back == 1)
            {
                mainMenu();
                break;
            }
            else
            {
                mainMenu();
                break;
            }
        }
        case 3: // UK Flights
        {
            cout << "________________Welcome to British Airways_____________\n"
                 << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n"
                 << endl;

            cout << "1. UK - 197" << endl;
            cout << "\t07-01-2025 06:00 A.M 20hrs Rs. 32000" << endl;
            cout << "2. UK - 746" << endl;
            cout << "\t08-01-2025 11:00 A.M 18hrs Rs. 35000" << endl;
            cout << "3. UK - 551" << endl;
            cout << "\t13-01-2025 02:00 A.M 25hrs Rs. 28000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1)
            {
                charges = 32000;
                cout << "\nYou have successfully booked the flight UK - 197" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 2)
            {
                charges = 35000;
                cout << "\nYou have successfully booked the flight UK - 746" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 3)
            {
                charges = 28000;
                cout << "\nYou have successfully booked the flight UK - 551" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else
            {
                cout << "Invalid input. Shifting to the previous menu." << endl;
                flights();
                return;
            }

            cout << "Press any key to go back to the main menu " << endl;
            cin >> back;

            if (back == 1)
            {
                mainMenu();
                break;
            }
            else
            {
                mainMenu();
                break;
            }
        }

        case 4: // USA Flights
        {
            cout << "________________Welcome to American Airlines_____________\n"
                 << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n"
                 << endl;

            cout << "1. USA - 446" << endl;
            cout << "\t09-01-2025 05:00 A.M 14hrs Rs. 26000" << endl;
            cout << "2. USA - 136" << endl;
            cout << "\t15-01-2025 16:00 P.M 10hrs Rs. 38000" << endl;
            cout << "3. USA - 684" << endl;
            cout << "\t14-01-2025 08:00 A.M 16hrs Rs. 24000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1)
            {
                charges = 26000;
                cout << "\nYou have successfully booked the flight USA - 446" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 2)
            {
                charges = 38000;
                cout << "\nYou have successfully booked the flight USA - 136" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 3)
            {
                charges = 24000;
                cout << "\nYou have successfully booked the flight USA - 684" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else
            {
                cout << "Invalid input. Shifting to the previous menu." << endl;
                flights();
                return;
            }

            cout << "Press any key to go back to the main menu " << endl;
            cin >> back;

            if (back == 1)
            {
                mainMenu();
                break;
            }
            else
            {
                mainMenu();
                break;
            }
        }

        case 5: // Australia Flights
        {
            cout << "________________Welcome to Qantas Airways Limited_____________\n"
                 << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n"
                 << endl;

            cout << "1. AUS - 354" << endl;
            cout << "\t04-01-2025 04:00 A.M 05hrs Rs. 45000" << endl;
            cout << "2. AUS - 413" << endl;
            cout << "\t05-01-2025 06:00 A.M 10hrs Rs. 32000" << endl;
            cout << "3. AUS - 149" << endl;
            cout << "\t05-01-2025 12:00 P.M 12hrs Rs. 30000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1)
            {
                charges = 45000;
                cout << "\nYou have successfully booked the flight AUS - 354" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 2)
            {
                charges = 32000;
                cout << "\nYou have successfully booked the flight AUS - 413" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else if (choice1 == 3)
            {
                charges = 30000;
                cout << "\nYou have successfully booked the flight AUS - 149" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else
            {
                cout << "Invalid input. Shifting to the previous menu." << endl;
                flights();
                return;
            }

            cout << "Press any key to go back to the main menu " << endl;
            cin >> back;

            if (back == 1)
            {
                mainMenu();
                break;
            }
            else
            {
                mainMenu();
                break;
            }
        }

        case 6: // Europe Flights
        {
            cout << "________________Welcome to European Air Express_____________\n"
                 << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n"
                 << endl;

            cout << "1. EAE - 220" << endl;
            cout << "\t10-01-2025 13:00 P.M 20hrs Rs. 40000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1)
            {
                charges = 40000;
                cout << "\nYou have successfully booked the flight EAE - 220" << endl;
                cout << "You can go back to menu and take the ticket" << endl;
            }

            else
            {
                cout << "Invalid input. Shifting to the previous menu." << endl;
                flights();
                return;
            }

            cout << "Press any key to go back to the main menu " << endl;
            cin >> back;

            if (back == 1)
            {
                mainMenu();
                break;
            }
            else
            {
                mainMenu();
                break;
            }
        }

        default:
        {
            cout << "Invalid input. Shifting to the main menu !" << endl;
            mainMenu();
            break;
        }
        }
    }
};

// Initializing static variables of registration class
float registration::charges;
int registration::choice;

class ticket : public registration, Details // Declaration of class ticket
{
public:
    void Bill() // Function to generate and save the bill into a file
    {
        string destination = " ";     // Destination name
        ofstream outf("records.txt"); // Open file for writing
        {
            // Write customer Details into the file
            outf << "______________XYZ Airlines___________" << endl;
            outf << "________________Ticket_______________" << endl;
            outf << "______________________________________" << endl;

            outf << "Customer ID: " << Details::c_id << endl;
            outf << "Customer Name: " << Details::name << endl;
            outf << "Customer Gender: " << Details::gender << endl;
            outf << "\tDescription" << destination << endl;

            // Determine destination based on registration choice
            if (registration::choice == 1)
            {
                destination = "Dubai";
            }

            else if (registration::choice == 2)
            {
                destination = "Canada";
            }

            else if (registration::choice == 3)
            {
                destination = "UK";
            }

            else if (registration::choice == 4)
            {
                destination = "USA";
            }

            else if (registration::choice == 5)
            {
                destination = "Australia";
            }

            else if (registration::choice == 6)
            {
                destination = "Europe";
            }

            // Save destination and cost
            outf << "Destination\t\t" << destination << endl;
            outf << "Flight cost: \t\t" << registration::charges << endl;
        }
        outf.close(); // Close file
    }

    void disBill() // Function to read and display bill from file
    {
        ifstream ifs("records.txt"); // Open file for reading
        {
            if (!ifs) // If file doesn't exist
            {
                cout << "File error!" << endl;
            }

            while (!ifs.eof()) // Read and display each line of file
            {
                ifs.getline(arr, 100);
                cout << arr << endl;
            }
        }
        ifs.close(); // Close file
    }
};

void mainMenu() // Declaration of function Main Menu
{
    int lchoice; // Main Menu choice
    int back;    // Variable for going back

    // Display Main Menu
    cout << "\t                 XYZ Airlines\n"
         << endl;
    cout << "\t_________________Main Menu_______________________" << endl;

    cout << "\t_________________________________________________" << endl;
    cout << "\t|\t\t\t\t\t\t|" << endl;

    cout << "\t|\t Press 1 to add the Customer Details  \t|" << endl;
    cout << "\t|\t Press 2 for flight Registration      \t|" << endl;
    cout << "\t|\t Press 3 for Ticket and Charges       \t|" << endl;
    cout << "\t|\t Press 4 to exit                      \t|" << endl;
    cout << "\t|\t\t\t\t\t\t|" << endl;
    cout << "\t_________________________________________________" << endl;

    cout << "Enter the choice: ";
    cin >> lchoice; // Input from the user

    Details d;      // Object of Details
    registration r; // Object of registration
    ticket t;       // Object of ticket

    switch (lchoice) // Switch based on menu choice
    {
    case 1:
    {
        cout << "__________Customers_____________\n"
             << endl;
        d.information(); // Collect customer info
        cout << "Press any to go back to the Main menu ";
        cin >> back;

        if (back == 1)
        {
            mainMenu();
            break;
        }
        else
        {
            mainMenu();
        }
        break;
    }

    case 2:
    {
        cout << "____________Book a flight using this system___________\n"
             << endl;
        r.flights(); // Show flights
        break;
    }

    case 3:
    {
        cout << "____________GET YOUR TICKET_____________\n"
             << endl;
        t.Bill(); // Generate ticket and save file
        cout << "Your ticket is printed, you can collect it \n"
             << endl;
        cout << "Press 1 to display your ticket ";
        cin >> back;

        if (back == 1)
        {
            t.disBill(); // Display ticket
            cout << "Press any key to go back to Main menu ";
            cin >> back;

            if (back == 1)
            {
                mainMenu();
            }
            else
            {
                mainMenu();
            }
        }
        else
        {
            mainMenu();
        }
        break;
    }

    case 4:
    {
        cout << "\n\n\t___________Thank-you____________" << endl;
        break;
    }
    default:
    {
        cout << "Invalid input, Please try again!\n"
             << endl;
        mainMenu(); // Restart menu
        break;
    }
    }
}

int main() // Main function
{
    Management Mobj; // Object of class Management
    return 0;        // End of program
}
