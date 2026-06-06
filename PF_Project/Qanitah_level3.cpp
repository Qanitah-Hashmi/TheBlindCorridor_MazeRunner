//#include <SFML/Graphics.hpp>
//#include <SFML/Audio.hpp>
//#include <iostream>
//#include <chrono>
//
//using namespace std;
//using namespace std::chrono;
//
//// Game settings
//const int cell_size = 20;
//const int Total_game_time = 40;
//const int map_height = 61;
//const int map_width = 61;
//
//void My_Maze_Structure(char map[map_height][map_width]) {
//
//    //Spaces before making rectangle and wall
//    for (int i = 0; i < map_height; i++) {
//        for (int j = 0; j < map_width; j++) {
//            map[i][j] = ' ';
//        }
//    }
//
//
//
//    ///// MAZE RECTANGLE
//
//    for (int i = 0; i < map_width; i++) {
//        map[0][i] = '#';
//        map[map_height - 1][i] = '#';
//    }
//
//    for (int i = 0; i < map_height; i++) {
//        map[i][0] = '#';
//        map[i][map_width - 1] = '#';
//    }
//
//
//
//    //// MAZE WALLS
//
//
//
//    for (int i = 1; i < map_width / 3; i++) {
//        map[3][i] = '#';
//    }
//    for (int i = map_width / 3; i < (map_width / 3) + 4; i++) {
//        map[3][i] = ' ';
//    }
//    for (int i = (map_width / 3) + 4; i < map_width - 8; i++) {
//        map[3][i] = '#';
//    }
//    for (int i = map_width - 4; i > map_width - 9; i--) {
//        map[3][i] = ' ';
//    }
//    for (int i = map_width - 2; i > map_width - 5; i--) {
//        map[3][i] = '#';
//    }
//
//    for (int i = 3; i < map_width - 1; i++) {
//        map[6][i] = '#';
//    }
//
//    for (int i = 0; i < map_width / 2 - 11; i++) {
//        map[9][i + map_height / 2 + 10] = '#';
//    }
//    for (int i = 1; i < map_width / 2 + 5; i++) {
//        map[9][i] = '#';
//    }
//
//    for (int i = 0; i < map_width - 4; i++) {
//        map[12][i + 1] = '#';
//    }
//
//    for (int i = 1; i < map_width / 2 - 4; i++) {
//        map[15][i] = '#';
//    }
//    for (int i = map_width - 2; i > map_width / 2; i--) {
//        map[15][i] = '#';
//    }
//
//    for (int i = 4; i < map_height - 1; i++) {
//        map[18][i] = '#';
//    }
//
//    for (int i = 1; i < map_width / 3; i++) {
//        map[21][i] = '#';
//    }
//    for (int i = map_width / 3; i < (map_width / 3) + 4; i++) {
//        map[21][i] = ' ';
//    }
//    for (int i = (map_width / 3) + 4; i < map_width - 8; i++) {
//        map[21][i] = '#';
//    }
//    for (int i = map_width - 4; i > map_width - 9; i--) {
//        map[21][i] = ' ';
//    }
//    for (int i = map_width - 2; i > map_width - 5; i--) {
//        map[21][i] = '#';
//    }
//
//    for (int i = 1; i < map_width / 6; i++) {
//        map[24][i] = '#';
//    }
//    for (int i = map_width / 6; i < (map_width / 6) + 8; i++) {
//        map[24][i] = ' ';
//    }
//    for (int i = (map_width / 6) + 8; i < map_width - 8; i++) {
//        map[24][i] = '#';
//    }
//    for (int i = map_width - 4; i > map_width - 14; i--) {
//        map[24][i] = ' ';
//    }
//    for (int i = map_width - 2; i > map_width - 5; i--) {
//        map[24][i] = '#';
//    }
//
//    for (int i = 1; i < map_width / 2 - 4; i++) {
//        map[27][i] = '#';
//    }
//    for (int i = map_width - 2; i > map_width / 2; i--) {
//        map[27][i] = '#';
//    }
//
//    for (int i = 5; i < map_height - 5; i++) {
//        map[30][i] = '#';
//    }
//
//    for (int i = 0; i < map_width / 2 - 10; i++) {
//        map[33][i + map_height / 2 + 10] = '#';
//    }
//    for (int i = 1; i < map_width / 2 + 5; i++) {
//        map[33][i] = '#';
//    }
//
//    for (int i = 1; i < map_width / 3; i++) {
//        map[36][i] = '#';
//    }
//    for (int i = map_width / 3; i < (map_width / 3) + 4; i++) {
//        map[36][i] = ' ';
//    }
//    for (int i = (map_width / 3) + 4; i < map_width - 8; i++) {
//        map[36][i] = '#';
//    }
//    for (int i = map_width - 4; i > map_width - 9; i--) {
//        map[36][i] = ' ';
//    }
//    for (int i = map_width - 2; i > map_width - 5; i--) {
//        map[36][i] = '#';
//    }
//
//    for (int i = 4; i < map_height - 1; i++) {
//        map[39][i] = '#';
//    }
//
//    for (int i = 5; i < map_height - 5; i++) {
//        map[42][i] = '#';
//    }
//
//    for (int i = 1; i < map_height - 5; i++) {
//        map[45][i] = '#';
//    }
//
//    for (int i = 1; i < map_width / 6; i++) {
//        map[48][i] = '#';
//    }
//    for (int i = map_width / 6; i < (map_width / 6) + 8; i++) {
//        map[48][i] = ' ';
//    }
//    for (int i = (map_width / 6) + 8; i < map_width - 8; i++) {
//        map[48][i] = '#';
//    }
//    for (int i = map_width - 4; i > map_width - 14; i--) {
//        map[48][i] = ' ';
//    }
//    for (int i = map_width - 2; i > map_width - 5; i--) {
//        map[48][i] = '#';
//    }
//
//    for (int i = 4; i < map_height - 1; i++) {
//        map[51][i] = '#';
//    }
//
//    for (int i = 1; i < map_width / 3; i++) {
//        map[54][i] = '#';
//    }
//    for (int i = map_width / 3; i < (map_width / 3) + 4; i++) {
//        map[54][i] = ' ';
//    }
//    for (int i = (map_width / 3) + 4; i < map_width - 8; i++) {
//        map[54][i] = '#';
//    }
//    for (int i = map_width - 4; i > map_width - 9; i--) {
//        map[54][i] = ' ';
//    }
//    for (int i = map_width - 2; i > map_width - 5; i--) {
//        map[54][i] = '#';
//    }
//
//    for (int i = 5; i < map_height - 5; i++) {
//        map[57][i] = '#';
//    }
//
//    map[1][map_height / 2 + 10] = '#';
//    map[2][map_height / 2 + 10] = '#';
//    map[4][map_height / 2 - 4] = '#';
//    map[5][map_height / 2 - 4] = '#';
//    map[7][map_height / 6] = '$';
//    //map[8][map_height / 6] = '$';
//    map[8][map_height - 15] = '&';
//    map[10][map_height / 2] = '#';
//    map[11][map_height / 2] = '#';
//    map[13][map_height / 6] = '#';
//    map[14][map_height / 6] = '#';
//    map[17][map_height - 15] = '!';
//    map[34][map_height / 2 + 10] = '$';
//    map[35][map_height / 2 + 10] = '$';
//    map[19][map_height / 2 - 2] = '$';
//    map[20][map_height / 2 - 2] = '$';
//    map[22][map_height / 8] = '#';
//    map[23][map_height / 8] = '#';
//    map[25][map_height / 2 + 10] = '#';
//    map[26][map_height / 2 + 10] = '#';
//    map[28][map_height / 2] = '#';
//    map[29][map_height / 2] = '#';
//    map[32][map_height / 4] = '!';
//    map[32][map_height - 15] = '&';
//    map[34][map_height / 2 + 10] = '#';
//    map[35][map_height / 2 + 10] = '#';
//    map[34][map_height / 8] = '$';
//    //map[35][map_height / 8] = '$';
//    map[38][map_height / 6] = '&';
//    map[40][map_height / 2] = '#';
//    map[41][map_height / 2] = '#';
//    map[44][map_height / 3] = '!';
//    map[44][map_height - 20] = '&';
//    map[46][map_height / 8] = '$';
//    //map[47][map_height / 8] = '$';
//    map[50][map_height - 18] = '!';
//    map[50][map_height / 4] = '&';
//    map[52][map_height / 2] = '$';
//    //map[53][map_height / 2] = '$';
//    map[55][map_height - 10] = '#';
//    map[56][map_height - 10] = '#';
//    map[58][map_height / 3] = '$';
//   // map[59][map_height / 3] = '$';
//    map[59][map_height / 2 + 4] = '&';
//
//
//}
//
//bool isValidMove(int x, int y, char map[map_height][map_width]) {
//    return (x > 0 && x < map_width - 1 && y > 0 && y < map_height - 1 && (map[y][x] == ' '));
//}
//
//
//int main() {
//
//    char map[map_height][map_width];
//    My_Maze_Structure(map);
//
//    //  SFML window setup
//    sf::RenderWindow window(sf::VideoMode(map_width * cell_size, map_height * cell_size), "Maze Game");
//    window.setFramerateLimit(60);
//
//
//    sf::Font font;
//    if (!font.loadFromFile("arial.ttf")) {
//        std::cerr << "Error: Font file not found!" << std::endl;
//        return -1;
//    }
//
//    sf::Text timerText;
//    timerText.setFont(font);
//    timerText.setCharacterSize(24);
//    timerText.setFillColor(sf::Color::White);
//    timerText.setPosition(15, 15);
//
//    const float gameDuration = 30.0f; // Total game duration in seconds
//    sf::Clock clock;
//
//
//    //  Textures and sounds
//    sf::Texture playerTexture, destinationTexture, wallTexture, stoneTexture, gemTexture, flameTexture;
//    playerTexture.loadFromFile("person.png");
//    destinationTexture.loadFromFile("cross.png");
//    wallTexture.loadFromFile("wall brick.png");
//    stoneTexture.loadFromFile("stone.png");
//    gemTexture.loadFromFile("gem.jpg");
//    flameTexture.loadFromFile("flame.jpg");
//
//    //  Create sprites
//    sf::Sprite playerSprite(playerTexture);
//    sf::Sprite destinationSprite(destinationTexture);
//    sf::Sprite wallSprite(wallTexture);
//    sf::Sprite stoneSprite(stoneTexture);
//    sf::Sprite gemSprite(gemTexture);
//    sf::Sprite flameSprite(flameTexture);
//
//    // Scale textures to fit the tile size
//    playerSprite.setScale(float(cell_size) / playerTexture.getSize().x, float(cell_size) / playerTexture.getSize().y);
//    destinationSprite.setScale(float(cell_size) / destinationTexture.getSize().x, float(cell_size) / destinationTexture.getSize().y);
//    wallSprite.setScale(float(cell_size) / wallTexture.getSize().x, float(cell_size) / wallTexture.getSize().y);
//    stoneSprite.setScale(float(cell_size) / stoneTexture.getSize().x, float(cell_size) / stoneTexture.getSize().y);
//    gemSprite.setScale(float(cell_size) / gemTexture.getSize().x, float(cell_size) / gemTexture.getSize().y);
//
//    // Audio
//    sf::SoundBuffer winning_sound, movement_sound, fire_sound;
//    winning_sound.loadFromFile("win.wav");
//    movement_sound.loadFromFile("run.wav");
//    fire_sound.loadFromFile("fire.wav");
//    sf::Sound winSound(winning_sound), moveSound(movement_sound), fireSound(fire_sound);
//
//    // Player and destination positions
//    int player_positionX = 1, player_positionY = 1;
//    int destinationX = map_width - 2, destinationY = map_height - 2;
//    int stoneX = map_width - 30, stoneY = map_height - 5;
//    int gemX = map_width - 30, gemY = map_height - 5;
//
//    playerSprite.setPosition(player_positionX * cell_size, player_positionY * cell_size);
//    destinationSprite.setPosition(destinationX * cell_size, destinationY * cell_size);
//    stoneSprite.setPosition(stoneX * cell_size, stoneY * cell_size);
//    gemSprite.setPosition(gemX * cell_size, gemY * cell_size);
//
//    auto start_time = steady_clock::now();
//
//
//
//    while (window.isOpen()) {
//        auto current_time = steady_clock::now();
//        double elapsed_time = duration_cast<seconds>(current_time - start_time).count();
//        int remaining_time = Total_game_time - elapsed_time;
//
//        if (remaining_time <= 0) {
//            std::cout << "Time's up! Game over.\n";
//            window.close();
//        }
//
//
//
//        sf::Event event;
//        while (window.pollEvent(event)) {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        window.clear();
//
//        //if ( playerSprite.getGlobalBounds().intersects(flameSprite.getGlobalBounds())) {
//        //     std::  cout << "Player hit by fire trap!" << endl;
//        //     fireSound.play();
//        //       // break;
//        //        }
//        // Calculate remaining time
//        float elapsedTime = clock.getElapsedTime().asSeconds();
//        float timeLeft = gameDuration - elapsedTime;
//        if (timeLeft < 0) {
//            timeLeft = 0;
//        }
//        // Update the timer text
//        timerText.setString("Time Left: " + to_string(static_cast<int>(timeLeft)) + " seconds");
//
//
//
//        // Player movement logic
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W) && isValidMove(player_positionX, player_positionY - 1, map)) {
//            player_positionY--;
//            moveSound.play();
//        }
//          
//            if (sf::Keyboard::isKeyPressed(sf::Keyboard::S) && isValidMove(player_positionX, player_positionY + 1, map)) {
//                player_positionY++;
//                moveSound.play();
//        }
//           
//            if (sf::Keyboard::isKeyPressed(sf::Keyboard::A) && isValidMove(player_positionX - 1, player_positionY, map)) {
//                player_positionX--;
//                moveSound.play();
//        }
//           
//            if (sf::Keyboard::isKeyPressed(sf::Keyboard::D) && isValidMove(player_positionX + 1, player_positionY, map)) {
//                player_positionX++;
//                moveSound.play();
//        }
//           
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::J) && isValidMove(player_positionX + 1, player_positionY - 1, map)) {
//            player_positionX++;
//            player_positionY--;
//            moveSound.play();
//        }
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::B) && isValidMove(player_positionX - 1, player_positionY + 1, map)) {
//            player_positionX--;
//            player_positionY++;
//            moveSound.play();
//        }
//
//        // Update player sprite position
//        playerSprite.setPosition(player_positionX * cell_size, player_positionY * cell_size);
//
//        if (player_positionX == destinationX && player_positionY == destinationY) {
//            winSound.play();
//            std::cout << "Congratulations! You reached the destination.\n";
//            window.close();
//        }
//
//        // Clear the window
//        window.clear();
//
//        // Render the map (walls and destination)
//        for (int i = 0; i < map_height; i++) {
//            for (int j = 0; j < map_width; j++) {
//                sf::Sprite tileSprite;
//                tileSprite.setPosition(j * cell_size, i * cell_size);
//                if (map[i][j] == '#') {
//                    tileSprite.setTexture(wallTexture);
//                    tileSprite.setScale(float(cell_size) / wallTexture.getSize().x, float(cell_size) / wallTexture.getSize().y);
//                }
//                else if (map[i][j] == '!') {
//                    stoneSprite.setTexture(stoneTexture);
//                    stoneSprite.setScale(float(cell_size) / stoneTexture.getSize().x, float(cell_size) / stoneTexture.getSize().y);
//                }
//                else if (map[i][j] == '&') {
//                    gemSprite.setTexture(gemTexture);
//                    gemSprite.setScale(float(cell_size) / gemTexture.getSize().x, float(cell_size) / gemTexture.getSize().y);
//                }
//                else if (map[i][j] == '$') {
//                      flameSprite.setTexture(flameTexture);
//                      flameSprite.setScale(float(cell_size) / flameTexture.getSize().x, float(cell_size) / flameTexture.getSize().y);
//                                                        }
//                else if (i == destinationY && j == destinationX) {
//                    tileSprite.setTexture(destinationTexture);
//                }
//                window.draw(tileSprite);
//            }
//        }
//
//        // Draw the player sprite last to ensure it appears on top
//        window.draw(playerSprite);
//        window.draw(destinationSprite);
//        // window.draw(stoneSprite);
//        for (int i = 0; i < map_height; i++) {
//            for (int j = 0; j < map_width; j++) {
//                if (map[i][j] == '!') {
//                    stoneSprite.setPosition(j * cell_size, i * cell_size);
//                    window.draw(stoneSprite);
//                }
//            }
//        }
//        // gem.draw(stoneSprite);
//        for (int i = 0; i < map_height; i++) {
//            for (int j = 0; j < map_width; j++) {
//                if (map[i][j] == '&') {
//                    gemSprite.setPosition(j * cell_size, i * cell_size);
//                    window.draw(gemSprite);
//                }
//            }
//        }
//
//        for (int i = 0; i < map_height; i++) {
//            for (int j = 0; j < map_width; j++) {
//                if (map[i][j] == '$') {
//                    flameSprite.setPosition(j * cell_size, i * cell_size);
//                    window.draw(flameSprite);
//                }
//            }
//        }
//        
//        // Display the rendered frame
//        window.draw(timerText);
//        window.display();
//
//        // shows the time on the console
//        std::cout << clock.getElapsedTime().asSeconds() << endl;
//        if (timeLeft <= 0) {
//            std::cout << "The time is up! " << endl;
//            break;
//        }
//    }
//    return 0;
//}