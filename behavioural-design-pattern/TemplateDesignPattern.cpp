#include <bits/stdc++.h>

using namespace std;

class Builder {

    public: 
        Builder() {}

        void build() {
            this->test();
            this->lint();
            this->assemble();
            this->deploy();
        }

        virtual void test() = 0;
        virtual void lint() = 0;
        virtual void assemble() = 0;
        virtual void deploy() = 0;

};


class IOSBuilder : public Builder {

    public: 

        IOSBuilder() {}

        void test() {

            cout << "IOS Test..." << endl;
        }

        void lint() {
            cout << "IOS Lint..." << endl;
        }

        void assemble() {
            cout << "IOS assemble..." << endl;
        }

        void deploy() {
            cout << "IOS deply..." << endl;
        }


};



class AndroidBuilder : public Builder {

    public: 

        AndroidBuilder() {}

        void test() {

            cout << "Andriod Test..." << endl;
        }

        void lint() {
            cout << "Andriod Lint..." << endl;
        }

        void assemble() {
            cout << "Andriod assemble..." << endl;
        }

        void deploy() {
            cout << "Andriod deply..." << endl;
        }


};


int main() {

    Builder *iosBuilder = new IOSBuilder(), *andriodBuilder = new AndroidBuilder();
    iosBuilder->build();
    cout << "------" << endl;
    andriodBuilder->build();


    return 0;
}