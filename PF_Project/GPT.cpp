//#include <SFML/Graphics.hpp>
//#include <iostream>
//
//const int TILE_SIZE = 50;
//const int ROWS = 10;
//const int COLS = 10;
//
//// Maze layout: 0 = path, 1 = wall
//int maze[ROWS][COLS] = {
//    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
//    {1, 0, 0, 0, 0, 1, 0, 0, 0, 1},
//    {1, 0, 1, 1, 0, 1, 0, 1, 0, 1},
//    {1, 0, 1, 1, 0, 1, 0, 1, 0, 1},
//    {1, 0, 0, 0, 0, 0, 0, 1, 0, 1},
//    {1, 1, 1, 1, 1, 1, 0, 1, 0, 1},
//    {1, 0, 0, 0, 0, 1, 0, 1, 0, 1},
//    {1, 0, 1, 1, 0, 1, 0, 1, 0, 1},
//    {1, 0, 0, 1, 0, 0, 0, 0, 0, 1},
//    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
//};
//
//// Player start position
//sf::Vector2i playerPos(1, 1);
//sf::RectangleShape player(sf::Vector2f(TILE_SIZE, TILE_SIZE));
//
//// Check if the player can move to the target position
//bool isValidMove(int x, int y) {
//    return maze[y][x] == 0;
//}
//
//// Handle player movement
//void handlePlayerMovement() {
//    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up) && isValidMove(playerPos.x, playerPos.y - 1))
//        playerPos.y--;
//    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down) && isValidMove(playerPos.x, playerPos.y + 1))
//        playerPos.y++;
//    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && isValidMove(playerPos.x - 1, playerPos.y))
//        playerPos.x--;
//    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && isValidMove(playerPos.x + 1, playerPos.y))
//        playerPos.x++;
//}
//
//// Draw the maze
//void drawMaze(sf::RenderWindow& window, sf::RectangleShape& tile) {
//    for (int y = 0; y < ROWS; y++) {
//        for (int x = 0; x < COLS; x++) {
//            tile.setFillColor(maze[y][x] == 1 ? sf::Color::Black : sf::Color::White);
//            tile.setPosition(x * TILE_SIZE, y * TILE_SIZE);
//            window.draw(tile);
//        }
//    }
//}
//
//int main() {
//    sf::RenderWindow window(sf::VideoMode(COLS * TILE_SIZE, ROWS * TILE_SIZE), "Maze Runner");
//    sf::Clock clock; // Timer
//
//    // Configure player
//    player.setFillColor(sf::Color::Blue);
//
//    // Configure maze tiles
//    sf::RectangleShape tile(sf::Vector2f(TILE_SIZE, TILE_SIZE));
//    tile.setOutlineThickness(1);
//    tile.setOutlineColor(sf::Color::Black);
//
//    while (window.isOpen()) {
//        sf::Event event;
//        while (window.pollEvent(event)) {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        handlePlayerMovement(); // Update player position
//
//        // Check win condition
//        if (playerPos == sf::Vector2i(8, 8)) {
//            std::cout << "You win! Time: " << clock.getElapsedTime().asSeconds() << " seconds" << std::endl;
//            window.close();
//        }
//
//        // Render everything
//        window.clear();
//        drawMaze(window, tile); // Draw the maze
//        player.setPosition(playerPos.x * TILE_SIZE, playerPos.y * TILE_SIZE);
//        window.draw(player); // Draw the player
//        window.display();
//    }
//
//    return 0;
//}
