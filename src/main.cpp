#include <SFML/Graphics.hpp>

#include "constants.h"
#include "RadarDisplay.h"

#include <iostream>

int main() {
	sf::RenderWindow window( sf::VideoMode(WINDOW_SIZE), "Radar" );
    window.setFramerateLimit(60); // Maximum 60 FPS

	RadarDisplay radar_display;

    //sf::Clock clock;
	while (window.isOpen()) {
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }
        const float dt = 1.0/60.0; // = clock.restart().asSeconds();
        //std::cout << "FPS: " << 1.0/dt << std::endl;

        radar_display.update(dt);

        window.clear();
        radar_display.display(window);

        window.display();
	}
}