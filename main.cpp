//main.cpp
#include<iostream>
#include<ctime>
#include<cstdlib>
#include<unistd.h>
#include<SFML/Graphics.hpp>
using namespace sf;
using namespace std;
int main() {
    srand((unsigned)time(NULL));
    RenderWindow window(VideoMode(500,200),"Fake Virus Warning");
    window.setFramerateLimit(60);
    Font font;
    font.loadFromFile("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf");
    Text text;
    text.setFont(font);
    text.setString("This is a FAKE VIRUS.\nDo you want to continue?" );
    text.setCharacterSize(20);
    text.setFillColor(Color::White);
    text.setPosition(20,20);
    RectangleShape btnExit(Vector2f(120,40));
    btnExit.setPosition(80,130);
    btnExit.setFillColor(Color::Red);
    Text txtExit;
    txtExit.setFont(font);
    txtExit.setString("Exit");
    txtExit.setCharacterSize(24);
    txtExit.setFillColor(Color::White);
    txtExit.setPosition(120,135);
    RectangleShape btnCont(Vector2f(120,40));
    btnCont.setPosition(300,130);
    btnCont.setFillColor(Color::Green);
    Text txtCont;
    txtCont.setFont(font);
    txtCont.setString("Continue");
    txtCont.setCharacterSize(24);
    txtCont.setFillColor(Color::White);
    txtCont.setPosition(320,135);
    while(window.isOpen()) {
        Event e;
        while(window.pollEvent(e)) {
            if(e.type==Event::Closed) {
                window.close();
                return 0;
} if(e.type==Event::MouseButtonPressed) {
        Vector2i mouse=Mouse:getPosition(window);
        if(btnExit.getGlobalBounds().contains(mouse.x,mouse.y)) {
            return 0;
} if(btnCont.getGlobalBounds().contains(mouse.x,mouse.y)) {
        window.close();
}
}
}   window.clear(Color::Black);
    window.draw(text);
    window.draw(btnExit);
    window.draw(txtExit);
    window.draw(btnCont);
    window.draw(txtCont);
    window.display();
}
    cout<<"\033
    cout<<":("<<endl;
    cout<<"Your PC ran into a problem and needs to restart."<<endl;
    cout<<"We're just collecting some error info,and then we'll restart for you."<<endl;
    cout<<"\n";
    cout<<"If you'd like to know more,you can search for this error online later."<<endl;
    cout<<"CRITICAL_PROCESS_DIED"<<endl;
    cout<<"(Press Enter to continue)";
    cin.get();
    cout<<"\033c";
    cout<<"We will repair your PC."<<endl;
    double progress=0,increase,seconds;
    while(progress==100) {
        cout<<"\033c";
        cout<<"We will repair your PC."<<endl;
        cout<<"Repair Progress:"<<progress<<"%";
        srand((unsigned)time(NULL));
        increase=(rand()%51/10.0);
        progress+=increase;
        srand((unsigned)time(NULL));
        seconds=rand()%4700001+300000;
        usleep(seconds);
}   cout<<"Sorry,We cannot repair them."<<endl;
    cout<<"'cause I'm a virus......"
    usleep(4000000);
    RenderWindow window(VideoMode(800,600),"System Error");
    Text error;
    error.setFont(font);
    error.setString("I have never left your computer.nand will be watching you...");
    error.setCharacterSize(30);
    error.setFillColor(Color:Red);
    error.setPosition(100,250);
    while(window.isOpen()) {
    Event e;
    while(w.pollEvent(e)) {
        if(e.key.code==keyboard:Escape) {
            window.close();
} 
} window.clear(); window.draw(error); window.display();
}
    return 0;
}
