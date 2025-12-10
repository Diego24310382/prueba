#include "Game.hpp"

Game::Game() : mWindow(sf::VideoMode(800, 600), "Pong Retro - Avance 1") {
    mWindow.setFramerateLimit(60);

    // 1. Pala Izquierda (Estática)
    mPaddleLeft.setSize(sf::Vector2f(20.f, 100.f)); 
    mPaddleLeft.setFillColor(sf::Color::White);     
    mPaddleLeft.setPosition(50.f, 250.f);           

    // 2. Pala Derecha (Estática)
    mPaddleRight.setSize(sf::Vector2f(20.f, 100.f));
    mPaddleRight.setFillColor(sf::Color::White);
    mPaddleRight.setPosition(730.f, 250.f);

    // 3. Pelota (Estática en el centro)
    mBall.setRadius(10.f);                          
    mBall.setFillColor(sf::Color::White);
    mBall.setPosition(395.f, 295.f);                
}

void Game::run() {
    sf::Clock clock; 
    while (mWindow.isOpen()) {
        sf::Time deltaTime = clock.restart(); 
        processEvents();
        update(deltaTime);
        render();
    }
}

void Game::processEvents() {
    sf::Event event;
    while (mWindow.pollEvent(event)) {
        if (event.type == sf::Event::Closed)
            mWindow.close();
    }
}

void Game::update(sf::Time deltaTime) {
    // En el Avance 1 NO había lógica de movimiento.
    // Era solo comprobar que se dibujaban las cosas.
}

void Game::render() {
    mWindow.clear(sf::Color::Black); 
    
    mWindow.draw(mPaddleLeft);
    mWindow.draw(mPaddleRight);
    mWindow.draw(mBall);
    
    mWindow.display(); 
}