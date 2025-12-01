#include <iostream>
#include <string>

using namespace std;

int main() {
    int referentni = 50; // Starting position
    string ulaz;

    // The loop continues as long as there is input
    while (cin >> ulaz) {
        
        // 1. Extract the number part safely
        // ulaz.substr(1) takes everything after the first character
        int korak = stoi(ulaz.substr(1));

        // 2. Update the position
        if (ulaz[0] == 'R') {
            referentni += korak;
        } else if (ulaz[0] == 'L') {
            referentni -= korak;
        }

        // 3. Check if the NEW position is a multiple of 10
        if (referentni % 10 == 0) {
            // Output immediately
            cout << "Hit: " << referentni << endl; 
            cout << brojac<<endl;
        }
    }

    return 0;
}
