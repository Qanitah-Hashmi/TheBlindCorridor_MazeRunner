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
//const int Total_game_time = 60;
//const int map_height = 46;
//const int map_width = 46;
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
//    map[1][map_height / 2 + 10] = '#';
//    map[2][map_height / 2 + 10] = '#';
//    map[4][map_height / 2 - 4] = '#';
//    map[5][map_height / 2 - 4] = '#';
//    map[10][map_height / 2] = '#';
//    map[11][map_height / 2] = '#';
//    map[13][map_height / 6] = '#';
//    map[14][map_height / 6] = '#';
//    map[19][map_height / 2 - 2] = '#';
//    map[20][map_height / 2 - 2] = '#';
//    map[22][map_height / 8] = '#';
//    map[23][map_height / 8] = '#';
//    map[25][map_height / 2 + 10] = '#';
//    map[26][map_height / 2 + 10] = '#';
//    map[28][map_height / 2] = '#';
//    map[29][map_height / 2] = '#';
//    map[34][map_height / 2 + 10] = '#';
//    map[35][map_height / 2 + 10] = '#';
//    map[34][map_height / 8] = '#';
//    map[35][map_height / 8] = '#';
//    map[40][map_height / 2] = '#';
//    map[41][map_height / 2] = '#';
//
//
//
//    map[map_width - 27][map_height - 14] = '!';
//    map[map_width - 32][map_height - 15] = '!';
//    map[map_width - 5][map_height - 24] = '!';
//    map[map_width - 2][map_height - 10] = '!';
//
//   
//
//    map[map_width - 4][map_height - 15] = '$';
//
//}
//
//bool isValidMove(int x, int y, char map[map_height][map_width]) {
//    return (x > 0 && x < map_width - 1 && y > 0 && y < map_height - 1 && (map[y][x] == ' '));
//}
//     //Function to manage sprite activation and deactivation
//    void manageFireSprite(sf::Sprite& fireSprite, sf::Clock& timer, bool& isFireActive, float activeDuration, float inactiveDuration) {
//        if (isFireActive) {
//            // Check if the sprite should be deactivated
//            if (timer.getElapsedTime().asSeconds() >= activeDuration) {
//                isFireActive = false; // Deactivate the fire
//            }
//        }
//        else if (!isFireActive && timer.getElapsedTime().asSeconds() >= inactiveDuration) {
//                        isFireActive = true;
//                        timer.restart();
//                    }
//    }
//
//    // Timer and control variables
//    sf::Clock timer;
//    bool isFireActive = false; // Initially inactive
//    float activeDuration = 5.0f, inactiveDuration = 5.0f;; 
//
//
//int main() {
//
//    char map[map_height][map_width];
//    My_Maze_Structure(map);
//    int player_position_x = 1, player_position_y = 1;
//    int destination_x = 44, destination_y = 44;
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
//    const float gameDuration = 45.0f; // Total game duration in seconds
//    sf::Clock clock;
//
//
//    //  Textures and sounds
//    sf::Texture playerTexture, destinationTexture, wallTexture, stoneTexture, flameTexture;
//    playerTexture.loadFromFile("person.png");
//    destinationTexture.loadFromFile("cross.png");
//    wallTexture.loadFromFile("wall brick.png");
//    stoneTexture.loadFromFile("stone.png");
//    flameTexture.loadFromFile("flame.jpg");
//
//    //  Create sprites
//    sf::Sprite playerSprite(playerTexture);
//    sf::Sprite destinationSprite(destinationTexture);
//    sf::Sprite wallSprite(wallTexture);
//    sf::Sprite stoneSprite(stoneTexture);
//    sf::Sprite flameSprite(flameTexture);
//
//    // Scale textures to fit the tile size
//    playerSprite.setScale(float(cell_size) / playerTexture.getSize().x, float(cell_size) / playerTexture.getSize().y);
//    destinationSprite.setScale(float(cell_size) / destinationTexture.getSize().x, float(cell_size) / destinationTexture.getSize().y);
//    wallSprite.setScale(float(cell_size) / wallTexture.getSize().x, float(cell_size) / wallTexture.getSize().y);
//    stoneSprite.setScale(float(cell_size) / stoneTexture.getSize().x, float(cell_size) / stoneTexture.getSize().y);
//    flameSprite.setScale(float(cell_size) / flameTexture.getSize().x, float(cell_size) / flameTexture.getSize().y);
//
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
//    int flameX = map_width - 10, flameY = map_height - 20;
//
//    playerSprite.setPosition(player_positionX * cell_size, player_positionY * cell_size);
//    destinationSprite.setPosition(destinationX * cell_size, destinationY * cell_size);
//    stoneSprite.setPosition(stoneX * cell_size, stoneY * cell_size);
//    flameSprite.setPosition(flameX * cell_size, flameY * cell_size);
// 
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
//            cout << "Time's up! Game over.\n";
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
//                    if (!isFireActive) {
//                        isFireActive = true;
//                        timer.restart(); // Start the timer
//                    }
//               
//                 
//                     // Update fire sprite activation/deactivation
//                    manageFireSprite(flameSprite, timer, isFireActive, activeDuration, inactiveDuration);
//        
//               
//                 
//                    if (isFireActive && playerSprite.getGlobalBounds().intersects(flameSprite.getGlobalBounds())) {
//                        cout << "Player hit by fire trap!" << endl;
//                        fireSound.play();
//                        // break;
//                    }
//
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
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S) && isValidMove(player_positionX, player_positionY + 1, map)){
//            player_positionY++;
//            moveSound.play();
//        }
//          
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A) && isValidMove(player_positionX - 1, player_positionY, map)) {
//            player_positionX--;
//            moveSound.play();
//        }
//        if (sf::Keyboard::isKeyPressed(sf::Keyboard::D) && isValidMove(player_positionX + 1, player_positionY, map)) {
//            player_positionX++;
//            moveSound.play();
//        }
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
//            cout << "Congratulations! You reached the destination.\n";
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
//                else if (map[i][j] == '$') {
//                  flameSprite.setTexture(flameTexture);
//                 flameSprite.setScale(float(cell_size) / flameTexture.getSize().x, float(cell_size) / flameTexture.getSize().y);
//                                    }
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
//                if (map[i][j] == '$') {
//                    stoneSprite.setPosition(j * cell_size, i * cell_size);
//                    window.draw(flameSprite);
//                }
//            }
//        }
//        // Draw the fire sprite only if active
//    
//            for (int i = 0; i < map_height; i++) {
//                for (int j = 0; j < map_width; j++) {
//                    if (map[i][j] == '$') {
//                        stoneSprite.setPosition(j * cell_size, i * cell_size);
//                        window.draw(flameSprite);
//                    }
//                }
//            }
//        
//        // Display the rendered frame
//        window.draw(timerText);
//       // window.draw(flameSprite);
//        window.display();
//
//        // shows the time on the console
//        cout << clock.getElapsedTime().asSeconds() << endl;
//        if (timeLeft <= 0) {
//            cout << "The time is up! " << endl;
//            break;
//        }
//    }
//    return 0;
//}
//
