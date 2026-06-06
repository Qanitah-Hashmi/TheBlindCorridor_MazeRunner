//#include <SFML/Graphics.hpp>
//#include <SFML/Window.hpp>
//#include <iostream>
//
//// Maze dimensions
//const int mazeWidth = 10;
//const int mazeHeight = 10;
//const int tileSize = 50;
//
//// Define the maze grid
//int maze[mazeHeight][mazeWidth] = {
//    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
//    {1, 0, 0, 3, 0, 0, 0, 3, 0, 1},
//    {1, 0, 1, 1, 0, 1, 1, 1, 0, 1},
//    {1, 0, 0, 0, 0, 1, 0, 1, 0, 1},
//    {1, 1, 1, 1, 0, 1, 0, 1, 0, 1},
//    {1, 0, 0, 3, 0, 0, 0, 1, 0, 1},
//    {1, 0, 1, 1, 1, 1, 0, 1, 0, 1},
//    {1, 0, 0, 0, 0, 0, 0, 3, 0, 1},
//    {1, 1, 1, 1, 1, 1, 1, 1, 2, 1},
//    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
//};
//
//struct FireTrap {
//    sf::RectangleShape shape;
//    bool isActive;
//    sf::Clock timer;
//    float activeTime;
//    float inactiveTime;
//
//    FireTrap(sf::Vector2f position, sf::Vector2f size, float active, float inactive)
//        : isActive(false), activeTime(active), inactiveTime(inactive) {
//        shape.setSize(size);
//        shape.setPosition(position);
//        shape.setFillColor(sf::Color::Yellow);
//    }
//
//    void update() {
//        if (isActive && timer.getElapsedTime().asSeconds() >= activeTime) {
//            isActive = false;
//            shape.setFillColor(sf::Color::Yellow); // Inactive
//            timer.restart();
//        }
//        else if (!isActive && timer.getElapsedTime().asSeconds() >= inactiveTime) {
//            isActive = true;
//            shape.setFillColor(sf::Color::Red); // Active
//            timer.restart();
//        }
//    }
//};
//
//int main() {
//    sf::RenderWindow window(sf::VideoMode(mazeWidth * tileSize, mazeHeight * tileSize), "Complex Maze with Fire Traps");
//    window.setFramerateLimit(60);
//
//    // Player
//    sf::RectangleShape player(sf::Vector2f(tileSize - 10, tileSize - 10));
//    player.setFillColor(sf::Color::Blue);
//    player.setPosition(tileSize + 5, tileSize + 5);
//
//    // Movement variables
//    sf::Vector2f velocity(0, 0);
//    const float speed = 200.f;
//    sf::Clock clock;
//
//    // Fire traps
//    FireTrap fireTraps[] = {
//        FireTrap({3 * tileSize, 1 * tileSize}, {tileSize, tileSize}, 2.f, 2.f),
//        FireTrap({7 * tileSize, 1 * tileSize}, {tileSize, tileSize}, 3.f, 1.f),
//        FireTrap({3 * tileSize, 5 * tileSize}, {tileSize, tileSize}, 4.f, 2.f),
//        FireTrap({7 * tileSize, 7 * tileSize}, {tileSize, tileSize}, 1.f, 3.f),
//    };
//
//    while (window.isOpen()) {
//        sf::Event event;
//        while (window.pollEvent(event)) {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        // Get time delta
//        float deltaTime = clock.restart().asSeconds();
//
//        // Player movement
//        sf::Vector2f newPosition = player.getPosition();
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) newPosition.y -= speed * deltaTime;
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) newPosition.y += speed * deltaTime;
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) newPosition.x -= speed * deltaTime;
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) newPosition.x += speed * deltaTime;
//
//        // Collision detection
//        int gridX = static_cast<int>(newPosition.x / tileSize);
//        int gridY = static_cast<int>(newPosition.y / tileSize);
//
//        if (maze[gridY][gridX] != 1) {
//            player.setPosition(newPosition);
//        }
//
//        // Update fire traps
//        for (auto& trap : fireTraps) {
//            trap.update();
//            // Collision check
////        for (const auto& trap : fireTraps) {
////            if (trap.isActive && player.getGlobalBounds().intersects(trap.shape.getGlobalBounds())) {
////                std::cout << "Player hit by fire trap!" << std::endl;
////
////                // Play sound effect
////                if (hitSound.getStatus() != sf::Sound::Playing) { // Avoid overlapping sounds
////                    hitSound.play();
////                }
////            }
// 
//                
//// 
//            // Check if player is on an active trap
//            if (trap.isActive && player.getGlobalBounds().intersects(trap.shape.getGlobalBounds())) {
//                std::cout << "Player hit by fire trap!" << std::endl;
//                window.close(); // End game or reduce health here
//            }
//        }
//
//        // Check if player reaches the goal
//        if (maze[gridY][gridX] == 2) {
//            std::cout << "You reached the goal!" << std::endl;
//            window.close();
//        }
//
//        // Rendering
//        window.clear();
//
//        // Draw maze
//        for (int i = 0; i < mazeHeight; i++) {
//            for (int j = 0; j < mazeWidth; j++) {
//                sf::RectangleShape tile(sf::Vector2f(tileSize, tileSize));
//                tile.setPosition(j * tileSize, i * tileSize);
//
//                if (maze[i][j] == 1) {
//                    tile.setFillColor(sf::Color::Black); // Wall
//                }
//                else if (maze[i][j] == 2) {
//                    tile.setFillColor(sf::Color::Green); // Goal
//                }
//                else {
//                    tile.setFillColor(sf::Color::White); // Path
//                }
//
//                window.draw(tile);
//            }
//        }
//
//        // Draw fire traps
//        for (const auto& trap : fireTraps) {
//            window.draw(trap.shape);
//        }
//
//        // Draw player
//        window.draw(player);
//
//        window.display();
//    }
//
//    return 0;
//}
