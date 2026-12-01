#include <fstream>  // Provides file handling operations
#include <iostream> // Provides console input and output
#include <string>   // Provides string operations

int main() { // Starting point of the program

    std::ifstream inputFile("message.txt"); // Open file

    if (!inputFile) { // Check whether file opened
        std::cerr << "Error: Could not open message.txt\n";
        return 1; // Exit with an error
    }

    std::string searchWord; // Stores the word to search

    std::cout << "Enter word to search: "; // Ask for word
    std::cin >> searchWord; // Accept the search word

    std::string word; // Stores each word read from file
    int count = 0;    // Counts matching words

    // Read the file word by word
    while (inputFile >> word) {

        // Compare the current word with the search word
        if (word == searchWord) {
            ++count; // Increase matching word count
        }
    }

    // Display the number of occurrences
    std::cout << "The word '" << searchWord
              << "' occurred " << count << " time(s).\n";

    return 0; // End the program successfully
}
