#pragma once
#include <SFML/Graphics.hpp>
#include "Game.hpp"
#include "GameState.hpp" 
#include "Scene/GameOver.hpp"

enum class PlayingState{ Start, Go };

class Playing {
public:
    Playing(sf::RenderWindow& windo, GameOver& gameOverRef);
    void reset(sf::RenderWindow& window);
    void handleInput(sf::RenderWindow& window, GameState& state, sf::Clock& timer);
    void draw(sf::RenderWindow& window);

private:
    GameOver& gameOver;
    PlayingState playingstate = PlayingState::Start;
    std::unique_ptr<sf::Text> textCenter;
    sf::Font font;
    int cont;
    std::vector<int> ponts;
    std::vector<std::string> textos = {"3!", "2!", "1!", "Go!!!"};
};
