#include <iostream>
#include<SFML/Graphics.hpp>

using namespace std;
using namespace sf;

int main() {

    float x, y;
    x = 200.00;
    y = 150.00;
    RenderWindow window (VideoMode(800,600), "SFML video");
    Event event;

    CircleShape circle(20);
    circle.setFillColor(Color::Red);

    circle.setPosition(200, 150);



    while (window.isOpen()) {

        if (Keyboard::isKeyPressed(Keyboard::A))x-=0.1;
        if (Keyboard::isKeyPressed(Keyboard::D))x+=0.1;
        if (Keyboard::isKeyPressed(Keyboard::W))y-=0.1;
        if (Keyboard::isKeyPressed(Keyboard::S))y+=0.1;

        // closes windoes
        while(window.pollEvent(event)) {
            if (event.type == Event::Closed) {
                window.close();
            }
        }
        circle.setPosition(x, y);
        window.clear();
        window.draw(circle);
        window.display();
    }




    return 0;
}