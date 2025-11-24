#include <iostream>
#include <string>
using namespace std;

int main() {
    // stuffing code 
    /*
        string data;
        cout << "Enter data: ";
        getline(cin, data);

        string stuffed = "";

        // Add START of frame
        stuffed += "DLESTX";

        // Stuffing process
        for (int i = 0; i < data.length(); i++) {
            // Check if current part of data is "DLE"
            if (data.substr(i, 3) == "DLE") {
                stuffed += "DLEDLE";  // Stuffed DLE
                i += 2;               // Skip next two characters
            } else {
                stuffed += data[i];   // Normal character
            }
        }

        // Add END of frame
        stuffed += "DLEETX";

        cout << "Stuffed Data: " << stuffed << endl;
        return 0;

    */

    /*
       
            string frame;
            cout << "Enter stuffed frame: ";
            getline(cin, frame);

            string destuffed = "";

            // Remove DLESTX at start and DLEETX at end
            string inside = frame.substr(5, frame.length() - 10);

            for (int i = 0; i < inside.length(); i++) {
                if (inside.substr(i, 6) == "DLEDLE") {
                    destuffed += "DLE";    // Original DLE
                    i += 5;                // Skip stuffed part
                } else {
                    destuffed += inside[i];
                }
            }

            cout << "Destuffed Data: " << destuffed << endl;
           
        }

    */
}
