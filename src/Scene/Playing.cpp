#include "Game.hpp"
#include "Scene/Playing.hpp"
#include "Scene/GameOver.hpp"

Playing::Playing(sf::RenderWindow& window, GameOver& gameOverRef) : gameOver(gameOverRef)  {
    if (!font.openFromFile("./assets/fonts/GameFont.otf")) {
        std::cerr << "Error loading font\n";
    }

    reset(window);
}

void Playing::reset(sf::RenderWindow& window){
    cont = 0;
    ponts = {0, 0};
    playingstate = PlayingState::Start;

    textCenter = std::make_unique<sf::Text>(font, sf::String(textos[0]), 80u);
    textCenter->setFillColor(sf::Color::White);
    textCenter->setPosition(sf::Vector2f((window.getView().getSize().x / 2) - (textCenter->getGlobalBounds().size.x / 2), (window.getView().getSize().y / 2) - (textCenter->getGlobalBounds().size.y / 2)));
}

void Playing::handleInput(sf::RenderWindow& window, GameState& state, sf::Clock& timer){
    switch (playingstate) {
        case PlayingState::Start:
                if(timer.getElapsedTime().asSeconds() >= 1.0f){
                    if(cont <= 3){
                        textCenter->setString(textos[cont]);
                        textCenter->setPosition(sf::Vector2f((window.getView().getSize().x / 2) - (textCenter->getGlobalBounds().size.x / 2), 
                        (window.getView().getSize().y / 2) - (textCenter->getGlobalBounds().size.y / 2)));
                        cont ++;
                        timer.restart();
                    } else {
                        textCenter;
                        playingstate = PlayingState::Go;
                    }
                }
            break;
        case PlayingState::Go:

            break;
        default:
            break;
    }
}

void Playing::draw(sf::RenderWindow& window) {

    if (playingstate == PlayingState::Start) {

    } else {

    }
}