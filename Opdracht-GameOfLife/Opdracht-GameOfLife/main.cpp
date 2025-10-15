#include <iostream>
#include "SFML/Graphics.hpp"
#include <ranges>

// Update every Frame
void update(sf::RenderWindow& window)
{
	window.clear();


	window.display();
}

// Main Execution
void main()
{
	sf::RenderWindow window(sf::VideoMode{ {1920, 1080} }, "Game of Life");

	// Game Loop
	while (window.isOpen())
	{
		// Window events
		while (std::optional event = window.pollEvent())
		{
			// Close Window
			if (event->is<sf::Event::Closed>())
			{
				window.close();
			}

		}
		update(window);
	}
}