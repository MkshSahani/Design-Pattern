#include <bits/stdc++.h>

using namespace std;

class Bulb {
    public: 
        Bulb() {}

        void turnOn() {
            cout << "bulb is turned on !!!" << endl;
        }
        void turnOff() {
            cout << "bulb is turn off !!!" << endl;
        }
        
};

class Commad {
    public:
        void turnOn() {}
        void turnOff() {}
        void execute() {}
    
};




int main() {

    return 0;
}