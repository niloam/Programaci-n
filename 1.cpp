#include <iostream>
#include <thread>   // para sleep_for
#include <chrono>   // para segundos

using namespace std;

int main() {
    string letra[] = {
     "What about sunrise?",
     "What about rain",
     "What about all the thing",
     "That you said you were to gain?",
     "...",
     "What about killing fields?",
     "Is there a time?",
     "What about all the things..",
     "That you said was yours and mine?", 
     "Did you ever stop to notice",
     "all the blood we shed before?", 
     "Did you ever stop to notice",
     "This crying earth this weeping shores?",
    };

    int n = sizeof(letra) / sizeof(letra[0]);

    for (int i = 0; i < n; i++) {
        cout << letra[i] << endl;
        this_thread::sleep_for(chrono::seconds(3));
    }

    return 0;
}
