//main.cpp
#include<iostream>
#include<ctime>
#include<cstdlib>
#include<unistd.h>
#include<SFML/Graphics.hpp>
#include<string>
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
        Vector2i mouse=Mouse::getPosition(window);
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
    cout<<"\033";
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
    double progress=0,increase;
    long long seconds;
    while(progress<100) {
        cout<<"\033c";
        cout<<"We will repair your PC."<<endl;
        cout<<"Repair Progress:"<<progress<<"%"<<endl;
        increase=(rand()%51/10.0);
        progress+=increase;
        seconds=rand()%200000+100000;
        sf::sleep(microseconds(seconds));
}   cout<<"Sorry,We cannot repair them."<<endl;
    cout<<"'cause I'm a virus......";
    sf::sleep(microseconds(4000000));
    VideoMode desktop=
    VideoMode::getDesktopMode();
    RenderWindow win2(desktop,"System Error",Style::Fullscreen);
    Text error;
    error.setFont(font);
    error.setCharacterSize(30);
    error.setFillColor(Color::Red);
    error.setPosition(100,250);
    sf::Clock clk;
    int line=0;
    string msg;
    while(win2.isOpen()) {
    Event e;
    while(win2.pollEvent(e)) {
        if(w.type==Event::KeyPressed) {
        if(e.key.code==Keyboard::Escape) {
            window.close();
} }
} if(line<5&&clk.getElapsedTime().asSeconds()>1) {
    msg+="I have never left your computer.And will be watching you...\n";
    line++;
    clk.restart();
}
win2.clear(); 
if(line<5) {
    error.setString(msg);
} else {
    error.setString("Press ESC to close");
    error.setFillColor(Color::White);
}
win2.draw(error); win2.display();
}
    return 0;
}
