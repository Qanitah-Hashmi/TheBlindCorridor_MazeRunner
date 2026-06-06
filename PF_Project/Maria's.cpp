//#include<iostream>
//#include <SFML/Graphics.hpp>
//#include <SFML/System.hpp>
//#include <SFML/Window.hpp>
//#include<SFML/Network.hpp>
//#include<conio.h>
//#include <sstream> // For converting time to string
//
//using namespace std;
//using namespace sf;
//
//const int ROWS = 15; const int COLS = 15; const int TILE_SIZE = 40; // Size of each tile in pixels
//
//int maze[ROWS][COLS] =
//{ { 1,4,1,1,1,1,1,1,1,1,1,1,1,1,1 },
//{2,0,0,0,0,1,1,1,1,1,1,1,1,1,2},
//{2,1,1,1,0,0,0,0,1,1,1,1,1,1,2},
//{ 2,1,1,1,1,1,1,0,0,0,0,0,0,1,2},
//{2,1,1,0,0,0,0,0,0,0,1,1,1,1,2},
//{2,1,1,0,1,1,0,0,1,0,1,1,1,1,2},
//{2,1,1,0,0,0,0,0,0,0,0,0,0,1,2},
//{2,0,0,0,1,1,1,1,1,1,1,1,1,1,2},
//{ 2,1,1,0,0,0,0,0,0,0,0,1,1,1,2},
//{2,1,1,1,0,0,0,0,1,1,1,1,1,1,2},
//{ 2,1,1,0,0,1,1,1,1,1,1,1,1,1,2 },
//{ 2,0,0,0,1,1,1,1,1,1,1,1,1,1,2 },
//{2,1,1,0,0,0,0,0,0,0,1,1,1,1,2},
//{ 2,1,1,0,1,1,1,0,0,1,1,1,1,1,2 },
//{ 1,1,1,1,1,1,1,1,0,0,0,0,0,0,3 } };
//int playerX = 1, playerY = 1;
//
//void movePlayer(char direction) {
//	int newX = playerX, newY = playerY;
//	float playerspeed = 1000.f;
//
//	if (direction == 'w') playerspeed* newY--;
//	else if (direction == 's') playerspeed* newY++;
//	else if (direction == 'a') playerspeed* newX--;
//	else if (direction == 'd') playerspeed* newX++;
//
//	if (newX > 0 && newX < COLS && newY >= 0 && newY < ROWS && maze[newY][newX] != 1) {
//		playerX = newX;
//		playerY = newY;
//	}
//}
//
//int main()
//{//displaying maze
//	Clock c;
//
//	sf::RenderWindow window(sf::VideoMode(COLS * TILE_SIZE, ROWS * TILE_SIZE), "SFML Maze Game");
//	sf::RectangleShape wallTile(sf::Vector2f(TILE_SIZE, TILE_SIZE));
//	wallTile.setFillColor(sf::Color::Black);
//	// sf::RenderWindow window(sf::VideoMode(1200, 600), "Player Speed Control");
//	sf::RectangleShape pathTile(sf::Vector2f(TILE_SIZE, TILE_SIZE));
//	pathTile.setFillColor(sf::Color::White);
//	//window(sf::VideoMode(800, 600), "Player Speed Control");
//	sf::RectangleShape exitTile(sf::Vector2f(TILE_SIZE, TILE_SIZE));
//	exitTile.setFillColor(sf::Color::Green);
//	sf::RectangleShape startTile(sf::Vector2f(TILE_SIZE, TILE_SIZE));
//	startTile.setFillColor(sf::Color::Cyan);
//	sf::CircleShape player(TILE_SIZE / 3.5f); // Create the player
//	player.setFillColor(sf::Color::Red);
//	window.setFramerateLimit(60);
//
//
//	while (window.isOpen())
//	{
//		Event event;
//		while (window.pollEvent(event))
//		{
//			if (event.type == Event::Closed)
//				window.close();
//
//		}
//
//		if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) movePlayer('w');
//		if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) movePlayer('s');
//		if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) movePlayer('a');
//		if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) movePlayer('d');
//
//		if (maze[playerY][playerX] == 3) {
//			cout << "Congratulations! You've reached the exit.\n";
//			window.close();
//		}
//
//
//
//		window.clear();
//		for (int row = 0; row < ROWS; row++) {
//			for (int col = 0; col < COLS; col++) {
//
//				if (maze[row][col] == 1)
//				{
//
//					wallTile.setPosition(col * TILE_SIZE, row * TILE_SIZE);
//					window.draw(wallTile);
//				}
//				else if (maze[row][col] == 2)
//				{
//
//					wallTile.setPosition(col * TILE_SIZE, row * TILE_SIZE);
//					window.draw(wallTile);
//				}
//				else if (maze[row][col] == 0)
//				{
//
//					pathTile.setPosition(col * TILE_SIZE, row * TILE_SIZE);
//					window.draw(pathTile);
//				}
//				else if (maze[row][col] == 3)
//				{
//					//cout << "E";
//					exitTile.setPosition(col * TILE_SIZE, row * TILE_SIZE);
//					window.draw(exitTile);
//				}
//				else if (maze[row][col] == 4)
//				{
//					//cout << "S";
//					startTile.setPosition(col * TILE_SIZE, row * TILE_SIZE);
//					window.draw(startTile);
//
//				}
//			}
//		}
//		cout << c.getElapsedTime().asSeconds() << endl;
//		player.setPosition(playerX * TILE_SIZE + TILE_SIZE / 4, playerY * TILE_SIZE + TILE_SIZE / 4);
//		window.draw(player);
//
//		// Display the updated frame
//		window.display();
//
//	}
//	return 0;
//}
