#include <fstream>  // Provides file handling operations
#include <iostream> // Provides console input and output
#include <string>   // Provides the string data type

int main() { // Starting point of the program

    // Open the existing file for reading
    std::ifstream inputFile("message.txt");

    // Check whether the file opened successfully
    if (!inputFile) {
        std::cerr << "Error: Could not open message.txt\n";
        return 1; // Exit with an error
    }

    std::string line; // Stores each line of the file

    std::cout << "File Content:\n"; // Display heading

    // Read the file one line at a time
    while (std::getline(inputFile, line)) {
        std::cout << line << '\n'; // Display the current line
    }

    inputFile.close(); // Close the input file

    return 0; // End the program successfully
}
