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

    Clock clock;

    while (window.isOpen()) {
        float dt = clock.restart().asSeconds();
        float speed = 200.f;

        if (Keyboard::isKeyPressed(Keyboard::A))x-= dt * speed;
        if (Keyboard::isKeyPressed(Keyboard::D))x+= dt * speed;
        if (Keyboard::isKeyPressed(Keyboard::W))y-= dt * speed;
        if (Keyboard::isKeyPressed(Keyboard::S))y+= dt * speed;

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