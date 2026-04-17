#include "Game.hpp"
#include "Scene/Paused.hpp"
#include "Modules/Button.hpp"

Paused::Paused(sf::RenderWindow& window) {
    returnButton = std::make_unique<Button>("./assets/png/Button/Button_", "Return");
    menuButton = std::make_unique<Button>("./assets/png/Button/Button_", "Menu");
    returnButton->setPosition(
        ((window.getView().getSize().x / 2) - returnButton->getBounds().size.x / 2),
        ((window.getView().getSize().y / 2) - returnButton->getBounds().size.y - 10.f)
    );
    menuButton->setPosition(
        ((window.getView().getSize().x / 2) - returnButton->getBounds().size.x / 2),
        ((window.getView().getSize().y / 2) + 10.f)
    );
}

void Paused::handleInput(sf::RenderWindow& window, GameState& state) {
    returnButton->onHover(window);
    menuButton->onHover(window);
    
    if (sf::Mouse::isButtonPressed(sf::Mouse::Button::Left)) {
        sf::Vector2f mouseWorld = window.mapPixelToCoords(sf::Mouse::getPosition(window));

        if (returnButton->getBounds().contains(mouseWorld)) {
			returnButton->onClick(window);
            state = GameState::Playing;
        }
        if (menuButton->getBounds().contains(mouseWorld)) {
			menuButton->onClick(window);
            state = GameState::Menu;
        }
    }
}

void Paused::draw(sf::RenderWindow& window) {
    returnButton->draw(window);
    menuButton->draw(window);
}
