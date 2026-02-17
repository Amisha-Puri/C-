//NOTIFICATION:-> notification
//-> send();

//Emailnotification -> child of notifiaction -> send();
//SMS -> send();
//Whtasapp -> send();

#include <iostream>
using namespace std;
//virtual keyword is used because we are doing runtime polymorphism otherwise it will use static that is compile time polymorphism
// Base class
class Notification {
public:
    virtual void send() {
        cout << "Sending general notification" << endl;
    }
};

// Child class: Email
class EmailNotification : public Notification {
public:
    void send() {
        cout << "Sending Email Notification" << endl;
    }
};

// Child class: SMS
class SMSNotification : public Notification {
public:
    void send() {
        cout << "Sending SMS Notification" << endl;
    }
};

// Child class: WhatsApp
class WhatsAppNotification : public Notification {
public:
    void send() {
        cout << "Sending WhatsApp Notification" << endl;
    }
};

int main() {
    Notification* n;  //* used as if we will not use this polymorphism will not work (runtime polymorphism)

    EmailNotification email;
    SMSNotification sms;
    WhatsAppNotification whatsapp;
	
    n = &email;//store address in a pointer 
    n->send();  //To access a member function using a pointer, we use ->

    n = &sms;
    n->send();

    n = &whatsapp;
    n->send();

    return 0;
}
