#include <fstream>  // Provides file handling classes
#include <iostream> // Provides input and output operations

int main() { // Starting point of the program

    // Create and open a file for writing
    std::ofstream outputFile("message.txt");

    // Check whether the file opened successfully
    if (!outputFile) {
        std::cerr << "Error: Could not create message.txt\n";
        return 1; // Terminate the program with an error
    }

    // Write the first line into the file
    outputFile << "Welcome to C++ File Handling\n";

    // Write the second line into the file
    outputFile << "This is the first line written to a file.\n";

    // Write the third line into the file
    outputFile << "Files store data permanently.\n";

    outputFile.close(); // Close the file

    // Display the success message
    std::cout << "Data written successfully to message.txt\n";

    return 0; // End the program successfully
}
