#pragma once
#include <SFML/Graphics.hpp>
#include "Game.hpp"
#include "GameState.hpp" 
#include <functional>

class Paused {
public:
    Paused(sf::RenderWindow& window);
    void handleInput(sf::RenderWindow& window, GameState& state);
    void draw(sf::RenderWindow& window);

private:
    std::unique_ptr<Button> returnButton;
    std::unique_ptr<Button> menuButton;
};
