//#include <SFML/Graphics.hpp>
//#include <SFML/Audio.hpp>
//#include <iostream>
//#include <chrono>
//
//using namespace std;
//using namespace std::chrono;
//
//// Game settings
//const int map_height = 30;
//const int map_width = 30;
//const int tile_size = 20;
//const int Total_game_time = 60;
//
//// Function to load maze
//void loadMaze(char map[map_height][map_width]) {
//    for (int i = 0; i < map_height; i++) {
//        for (int j = 0; j < map_width; j++) {
//            map[i][j] = ' ';
//        }
//    }
//
//    // Maze borders
//    for (int i = 0; i < map_width; i++) {
//        map[0][i] = '-';
//        map[map_height - 1][i] = '-';
//    }
//    for (int i = 0; i < map_height; i++) {
//        map[i][0] = '|';
//        map[i][map_width - 1] = '|';
//    }
//
//    // Maze obstacles (sample)
//    for (int i = 1; i < map_width - 4; i++) {
//        map[5][i] = '*';
//    }
//}
//
//bool isValidMove(int x, int y, char map[map_height][map_width]) {
//    return (x >= 0 && x < map_width && y >= 0 && y < map_height && map[y][x] == ' ');
//}
//
//int main() {
//    // Initialize the maze
//    char map[map_height][map_width];
//    loadMaze(map);
//
//    // SFML window setup
//    sf::RenderWindow window(sf::VideoMode(map_width * tile_size, map_height * tile_size), "Maze Game");
//    window.setFramerateLimit(60);
//
//    // Textures and sounds
//    sf::Texture playerTexture, destinationTexture, wallTexture;
//    playerTexture.loadFromFile("player.png");
//    destinationTexture.loadFromFile("destination.png");
//    wallTexture.loadFromFile("wall.png");
//   
//
//    sf::Sprite playerSprite(playerTexture);
//    sf::Sprite destinationSprite(destinationTexture);
//
//    // Audio
//    sf::SoundBuffer winBuffer, moveBuffer;
//    winBuffer.loadFromFile("win.wav");
//    moveBuffer.loadFromFile("move.wav");
//    sf::Sound winSound(winBuffer), moveSound(moveBuffer);
//
//    // Player and destination positions
//    int playerX = 1, playerY = 1;
//    int destinationX = map_width - 2, destinationY = map_height - 2;
//
//    playerSprite.setPosition(playerX * tile_size, playerY * tile_size);
//    destinationSprite.setPosition(destinationX * tile_size, destinationY * tile_size);
//
//    auto start_time = steady_clock::now();
//
//    while (window.isOpen()) {
//        auto current_time = steady_clock::now();
//        double elapsed_time = duration_cast<seconds>(current_time - start_time).count();
//        int remaining_time = Total_game_time - elapsed_time;
//
//        if (remaining_time <= 0) {
//            cout << "Time's up! Game over.\n";
//            window.close();
//        }
//
//        sf::Event event;
//        while (window.pollEvent(event)) {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        // Player movement
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W) && isValidMove(playerX, playerY - 1, map))
//            playerY--;
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S) && isValidMove(playerX, playerY + 1, map))
//            playerY++;
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A) && isValidMove(playerX - 1, playerY, map))
//            playerX--;
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::D) && isValidMove(playerX + 1, playerY, map))
//            playerX++;
//
//        playerSprite.setPosition(playerX * tile_size, playerY * tile_size);
//
//        if (playerX == destinationX && playerY == destinationY) {
//            winSound.play();
//            cout << "Congratulations! You reached the destination.\n";
//            window.close();
//        }
//
//        // Rendering
//        window.clear();
//
//        for (int i = 0; i < map_height; i++) {
//            for (int j = 0; j < map_width; j++) {
//                sf::Sprite tileSprite;
//                tileSprite.setPosition(j * tile_size, i * tile_size);
//                if (map[i][j] == '*') {
//                    tileSprite.setTexture(wallTexture);
//                }
//                else if (i == destinationY && j == destinationX) {
//                    tileSprite.setTexture(destinationTexture);
//                }
//                else if (i == playerY && j == playerX) {
//                    tileSprite.setTexture(playerTexture);
//                }
//                window.draw(tileSprite);
//            }
//        }
//        window.draw(playerSprite);
//        window.draw(destinationSprite);
//        window.display();
//    }
//
//    return 0;
//}