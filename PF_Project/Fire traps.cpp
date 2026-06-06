//#include <SFML/Graphics.hpp>
//#include <SFML/Audio.hpp>
//#include <SFML/System.hpp>
//#include <iostream>
//#include <vector>
//
//struct FireTrap {
//    sf::RectangleShape shape;
//    bool isActive;
//    sf::Clock timer;
//    float activeDuration;
//    float inactiveDuration;
//
//    FireTrap(const sf::Vector2f& position, const sf::Vector2f& size,
//        float activeTime, float inactiveTime)
//        : isActive(false), activeDuration(activeTime), inactiveDuration(inactiveTime) {
//        shape.setSize(size);
//        shape.setPosition(position);
//        shape.setFillColor(sf::Color::Green);
//    }
//
//    void update() {
//        if (isActive && timer.getElapsedTime().asSeconds() >= activeDuration) {
//            isActive = false;
//            shape.setFillColor(sf::Color::Green);
//            timer.restart();
//        }
//        else if (!isActive && timer.getElapsedTime().asSeconds() >= inactiveDuration) {
//            isActive = true;
//            shape.setFillColor(sf::Color::Red);
//            timer.restart();
//        }
//    }
//};
//
//int main() {
//    sf::RenderWindow window(sf::VideoMode(800, 600), "Maze Runner with Fire Traps");
//
//    // Player
//    sf::RectangleShape player(sf::Vector2f(50.f, 50.f));
//    player.setPosition(50.f, 50.f);
//    player.setFillColor(sf::Color::Blue);
//
//    // Fire traps
//    std::vector<FireTrap> fireTraps = {
//        FireTrap({100.f, 100.f}, {50.f, 50.f}, 3.f, 2.f),
//        FireTrap({300.f, 200.f}, {50.f, 50.f}, 5.f, 3.f)
//    };
//
//    // Load sound buffer
//    sf::SoundBuffer hitSoundBuffer;
//    if (!hitSoundBuffer.loadFromFile("fire.mp3")) {
//        std::cerr << "Error loading sound file!" << std::endl;
//        return -1;
//    }
//
//    // Create sound object
//    sf::Sound hitSound;
//    hitSound.setBuffer(hitSoundBuffer);
//
//    while (window.isOpen()) {
//        sf::Event event;
//        while (window.pollEvent(event)) {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        // Update traps
//        for (auto& trap : fireTraps) {
//            trap.update();
//        }
//
//        // Collision check
//        for (const auto& trap : fireTraps) {
//            if (trap.isActive && player.getGlobalBounds().intersects(trap.shape.getGlobalBounds())) {
//                std::cout << "Player hit by fire trap!" << std::endl;
//
//                // Play sound effect
//                if (hitSound.getStatus() != sf::Sound::Playing) { // Avoid overlapping sounds
//                    hitSound.play();
//                }
//            }
//        }
//
//        window.clear();
//        window.draw(player);
//        for (const auto& trap : fireTraps) {
//            window.draw(trap.shape);
//        }
//        window.display();
//    }
//
//    return 0;
//}
