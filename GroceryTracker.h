/*
 * File: GroceryTracker.h
 * Author: Kory White
 * Date: December 2026
 * Course: CS 210 - Project Three (Corner Grocer)
 * Description: Header file declaring the GroceryTracker class, private data members,
 *              and public interface methods for tracking item purchase frequencies.
 */
#ifndef CORNER_GROCER_GROCERY_TRACKER_H
#define CORNER_GROCER_GROCERY_TRACKER_H

#include <map>
#include <string>

class GroceryTracker {
private:
    // Stores each grocery item name and how many times it appears in the input file
    std::map<std::string, int> itemFrequencies;

    // Normalizes user input for consistent lookup (e.g., trimming whitespace)
    std::string trimWhitespace(const std::string& str) const;

public:
    // Loads item purchase records from the specified input file
    bool loadInputFile(const std::string& inputFilename);

    // Writes all item frequencies to frequency.dat without user intervention
    bool writeBackupFile(const std::string& outputFilename = "frequency.dat") const;

    // Returns the purchase count for a specific item (0 if not found)
    int getItemFrequency(const std::string& itemName) const;

    // Prints every item paired with its numeric frequency
    void printFrequencyList() const;

    // Prints a text-based histogram using asterisks for each item count
    void printHistogram(char symbol = '*') const;
};

#endif // CORNER_GROCER_GROCERY_TRACKER_H