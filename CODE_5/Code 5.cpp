#include <cctype>   // Provides character checking functions
#include <fstream>  // Provides file handling operations
#include <iostream> // Provides console input and output
#include <string>   // Provides string operations

int main() { // Starting point of the program

    std::ifstream inputFile("message.txt"); // Open file

    if (!inputFile) { // Check for file opening failure
        std::cerr << "Error: Could not open message.txt\n";
        return 1; // Exit with an error
    }

    std::size_t lineCount = 0;      // Counts lines
    std::size_t wordCount = 0;      // Counts words
    std::size_t characterCount = 0; // Counts characters
    bool insideWord = false;        // Tracks whether inside a word

    char ch; // Stores a single character

    // Read one character at a time
    while (inputFile.get(ch)) {

        ++characterCount; // Increase character count

        if (ch == '\n') { // Check for newline
            ++lineCount; // Increase line count
        }

        // Check whether the character is whitespace
        if (std::isspace(static_cast<unsigned char>(ch))) {
            insideWord = false; // Mark the end of a word
        } else if (!insideWord) {
            ++wordCount;       // Count a new word
            insideWord = true; // Mark the beginning of a word
        }
    }

    // Check whether the file contains any characters
    if (characterCount > 0) {

        inputFile.clear(); // Clear stream error flags

        // Move to the last character of the file
        inputFile.seekg(-1, std::ios::end);

        char lastCharacter; // Stores the last character

        inputFile.get(lastCharacter); // Read last character

        // Count the final line if it has no newline
        if (lastCharacter != '\n') {
            ++lineCount;
        }
    }

    std::cout << "Lines: " << lineCount << '\n'; // Display lines
    std::cout << "Words: " << wordCount << '\n'; // Display words

    // Display total characters
    std::cout << "Characters: " << characterCount << '\n';

    return 0; // End the program successfully
}
