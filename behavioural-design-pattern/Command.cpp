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
        // Commad() {}

        virtual void turnOn() = 0;
        virtual void  turnOff() = 0;
        virtual void execute() = 0;
    
    protected:
        Bulb *blb;

};

class TurnOn : public Commad {

    public: 
        TurnOn(Bulb *blub) {
            this->blb = blub;
        }

        void execute() {
            this->turnOn();
        }

        void turnOn() {
            this->blb->turnOn();
        }

        void turnOff() {
            this->blb->turnOff();
        }

        void undo() {
            this->blb->turnOff();
        }

};

class TurnOff : public Commad {

    public: 
        TurnOff(Bulb *blub) {
            this->blb = blub;
        }

        void execute() {
            this->turnOff();
        }

        void turnOn() {
            this->blb->turnOn();
        }

        void turnOff() {
            this->blb->turnOff();
        }

        void undo() {
            this->blb->turnOn();
        }

};


class RemoteControl {
    public: 
        void submit(Commad *commad) {
            commad->execute();
        }
};

int main() {

    Bulb *bulb = new Bulb();
    RemoteControl *remoteControl = new RemoteControl();

    TurnOn *turnOnCommand = new TurnOn(bulb);
    TurnOff *turnOffCommand = new TurnOff(bulb);
    remoteControl->submit(turnOnCommand);
    remoteControl->submit(turnOffCommand);

    return 0;
}