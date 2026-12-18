/*

 * File: main.cpp

 * Author: Kory White

 * Date: December 2026

 * Course: CS 210 - Project Three (Corner Grocer)

 * Description: Main driver program for the Corner Grocer Item-Tracking application,

 *              handling startup backup generation, user menu routing, and input validation.

 */
#include "GroceryTracker.h"



#include <iostream>

#include <limits>

#include <string>



namespace {

    const std::string INPUT_FILE_NAME = "CS210_Project_Three_Input_File.txt";

    const std::string BACKUP_FILE_NAME = "frequency.dat";



    void displayMenu() {

        std::cout << "\n========================================\n";

        std::cout << "       Corner Grocer Item Tracker       \n";

        std::cout << "========================================\n";

        std::cout << "1. Look up frequency of a specific item\n";

        std::cout << "2. Print frequency of all items\n";

        std::cout << "3. Print histogram of all items\n";

        std::cout << "4. Exit program\n";

        std::cout << "Enter your choice (1-4): ";

    }



    int getValidatedMenuChoice() {

        int choice = 0;

        while (true) {

            displayMenu();

            if (std::cin >> choice && choice >= 1 && choice <= 4) {

                // Clear remaining newline character on the input stream

                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                return choice;

            }



            std::cout << "Invalid input. Please enter a number from 1 to 4.\n";

            std::cin.clear(); // Reset error flags

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard bad input

        }

    }

} // namespace



int main() {

    GroceryTracker tracker;



    // Load purchase data and automatically generate frequency.dat at startup

    if (!tracker.loadInputFile(INPUT_FILE_NAME)) {

        std::cerr << "Program terminated because input data could not be loaded.\n";

        return 1;

    }



    if (!tracker.writeBackupFile(BACKUP_FILE_NAME)) {

        std::cerr << "Warning: Backup file '" << BACKUP_FILE_NAME << "' could not be written.\n";

    }



    bool running = true;

    while (running) {

        int choice = getValidatedMenuChoice();



        switch (choice) {

        case 1: {

            std::string searchItem;

            std::cout << "Enter the item name to search for: ";

            std::getline(std::cin, searchItem);



            int count = tracker.getItemFrequency(searchItem);

            std::cout << searchItem << ": " << count << "\n";

            break;

        }

        case 2:

            tracker.printFrequencyList();

            break;

        case 3:

            tracker.printHistogram('*');

            break;

        case 4:

            std::cout << "Exiting Corner Grocer Item Tracker. Goodbye!\n";

            running = false;

            break;

        default:

            // Handled by getValidatedMenuChoice(), included for completeness

            break;

        }

    }



    return 0;

}