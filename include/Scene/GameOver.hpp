#pragma once
#include <SFML/Graphics.hpp>
#include "Game.hpp"
#include "GameState.hpp" 
#include <functional>

class GameOver {
public:
	std::string winner;
    GameOver(sf::RenderWindow& window);
    void handleInput(sf::RenderWindow& window, GameState& state, std::function<void()> func);
    void draw(sf::RenderWindow& window);

private:
	sf::Font font;
	std::unique_ptr<sf::Text> winnerText;
    std::unique_ptr<Button> playButton;
    std::unique_ptr<Button> menuButton;
};
