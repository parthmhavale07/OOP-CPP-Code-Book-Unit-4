#include <fstream>  // Provides file reading and writing
#include <iostream> // Provides console output
#include <string>   // Provides the string data type

int main() { // Starting point of the program

    // Open the source file for reading
    std::ifstream sourceFile("message.txt");

    // Create the destination file for writing
    std::ofstream destinationFile("message_copy.txt");

    // Check whether the source file opened
    if (!sourceFile) {
        std::cerr << "Error: Could not open source file.\n";
        return 1; // Exit with an error
    }

    // Check whether the destination file opened
    if (!destinationFile) {
        std::cerr << "Error: Could not create destination file.\n";
        return 1; // Exit with an error
    }

    std::string line; // Stores each line from the source file

    // Read each line from the source file
    while (std::getline(sourceFile, line)) {

        // Write the current line into the destination file
        destinationFile << line << '\n';
    }

    // Display the success message
    std::cout << "File copied successfully to message_copy.txt\n";

    return 0; // End program and automatically close files
}
