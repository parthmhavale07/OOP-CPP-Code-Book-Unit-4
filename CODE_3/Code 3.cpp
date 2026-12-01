#include <fstream>  // Provides file stream classes
#include <iostream> // Provides console output operations

int main() { // Starting point of the program

    // Open the file in append mode to preserve existing data
    std::ofstream outputFile("message.txt", std::ios::app);

    // Check whether the file opened successfully
    if (!outputFile) {
        std::cerr << "Error: Could not open message.txt for appending\n";
        return 1; // Exit with an error
    }

    // Add a new line at the end of the file
    outputFile << "This line was added using append mode.\n";

    outputFile.close(); // Close the file

    // Display the success message
    std::cout << "New line appended successfully.\n";

    return 0; // End the program successfully
}
