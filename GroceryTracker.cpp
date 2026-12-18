/*
 * File: GroceryTracker.cpp
 * Author: Kory White
 * Date: December 2026
 * Course: CS 210 - Project Three (Corner Grocer)
 * Description: Implementation file defining the GroceryTracker class methods for
 *              reading purchase records, writing frequency.dat, and displaying results.
 */
#include "GroceryTracker.h"



#include <cctype>

#include <fstream>

#include <iomanip>

#include <iostream>



std::string GroceryTracker::trimWhitespace(const std::string& str) const {

    size_t start = 0;

    while (start < str.size() && std::isspace(static_cast<unsigned char>(str[start]))) {

        ++start;

    }



    size_t end = str.size();

    while (end > start && std::isspace(static_cast<unsigned char>(str[end - 1]))) {

        --end;

    }



    return str.substr(start, end - start);

}



bool GroceryTracker::loadInputFile(const std::string& inputFilename) {

    std::ifstream inputFile(inputFilename);

    if (!inputFile.is_open()) {

        std::cerr << "Error: Could not open input file '" << inputFilename << "'.\n";

        return false;

    }



    itemFrequencies.clear();



    std::string item;

    // Read whitespace-separated item names from the chronological purchase log

    while (inputFile >> item) {

        std::string cleanedItem = trimWhitespace(item);

        if (!cleanedItem.empty()) {

            ++itemFrequencies[cleanedItem];

        }

    }



    inputFile.close();

    return true;

}



bool GroceryTracker::writeBackupFile(const std::string& outputFilename) const {

    std::ofstream backupFile(outputFilename);

    if (!backupFile.is_open()) {

        std::cerr << "Error: Could not create backup file '" << outputFilename << "'.\n";

        return false;

    }



    // Write each item and its count to frequency.dat

    for (const auto& pair : itemFrequencies) {

        backupFile << pair.first << " " << pair.second << "\n";

    }



    backupFile.close();

    return true;

}



int GroceryTracker::getItemFrequency(const std::string& itemName) const {

    std::string target = trimWhitespace(itemName);

    auto it = itemFrequencies.find(target);

    if (it != itemFrequencies.end()) {

        return it->second;

    }

    return 0;

}



void GroceryTracker::printFrequencyList() const {

    if (itemFrequencies.empty()) {

        std::cout << "No item data available.\n";

        return;

    }



    std::cout << "\n--- Item Purchase Frequencies ---\n";

    for (const auto& pair : itemFrequencies) {

        std::cout << pair.first << " " << pair.second << "\n";

    }

}



void GroceryTracker::printHistogram(char symbol) const {

    if (itemFrequencies.empty()) {

        std::cout << "No item data available for histogram.\n";

        return;

    }



    std::cout << "\n--- Item Purchase Histogram ---\n";

    for (const auto& pair : itemFrequencies) {

        std::cout << pair.first << " " << std::string(pair.second, symbol) << "\n";

    }

}