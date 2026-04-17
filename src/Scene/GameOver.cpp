#include "Game.hpp"
#include "Scene/GameOver.hpp"
#include "Modules/Button.hpp"

GameOver::GameOver(sf::RenderWindow& window) {
    playButton = std::make_unique<Button>("./assets/png/Button/Button_", "Play");
    menuButton = std::make_unique<Button>("./assets/png/Button/Button_", "Menu");
    playButton->setPosition(
        ((window.getView().getSize().x / 2) - playButton->getBounds().size.x / 2),
        ((window.getView().getSize().y / 2) - playButton->getBounds().size.y - 10.f)
    );
    menuButton->setPosition(
        ((window.getView().getSize().x / 2) - playButton->getBounds().size.x / 2),
        ((window.getView().getSize().y / 2) + 10.f)
    );

	if (!font.openFromFile("./assets/fonts/GameFont.otf")) {
        std::cerr << "Error loading font\n";
    }
	winnerText = std::make_unique<sf::Text>(font, sf::String(std::format("Winner: {}", winner)), 80u);
    winnerText->setPosition(sf::Vector2f((window.getView().getSize().x / 2) - (winnerText->getGlobalBounds().size.x / 2), (window.getView().getSize().y / 2) - (winnerText->getGlobalBounds().size.y / 2)));
}

void GameOver::handleInput(sf::RenderWindow& window, GameState& state, std::function<void()> func) {
	winnerText = std::make_unique<sf::Text>(font, sf::String(std::format("Winner: {}", winner)), 80u);
    winnerText->setPosition(sf::Vector2f((window.getView().getSize().x / 2) - (winnerText->getGlobalBounds().size.x / 2), (window.getView().getSize().y / 2) - ((winnerText->getGlobalBounds().size.y / 2) + 200.0f)));
    playButton->onHover(window);
    menuButton->onHover(window);
    
    if (sf::Mouse::isButtonPressed(sf::Mouse::Button::Left)) {
        sf::Vector2f mouseWorld = window.mapPixelToCoords(sf::Mouse::getPosition(window));

        if (playButton->getBounds().contains(mouseWorld)) {
			playButton->onClick(window);
			func();
            state = GameState::Playing;
        }
        if (menuButton->getBounds().contains(mouseWorld)) {
			menuButton->onClick(window);
            Sleep(500);
            state = GameState::Menu;
        }
    }
}

void GameOver::draw(sf::RenderWindow& window) {
	window.draw(*winnerText);
    playButton->draw(window);
    menuButton->draw(window);
}