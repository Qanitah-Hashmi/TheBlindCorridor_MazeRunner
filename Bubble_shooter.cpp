//#include <SFML/Graphics.hpp>
//#include <SFML/Window.hpp>
//#include <SFML/System.hpp>
//#include <iostream>
//#include <vector>
//
//const int TILE_SIZE = 40;
//const int MAZE_WIDTH = 10;
//const int MAZE_HEIGHT = 10;
//
//const int MAZE[MAZE_HEIGHT][MAZE_WIDTH] = {
//    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
//    {1, 0, 0, 1, 0, 0, 0, 0, 0, 1},
//    {1, 0, 1, 1, 1, 1, 1, 0, 1, 1},
//    {1, 0, 0, 0, 0, 1, 0, 0, 0, 1},
//    {1, 1, 1, 1, 0, 1, 1, 1, 0, 1},
//    {1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
//    {1, 1, 1, 1, 1, 1, 1, 1, 0, 1},
//    {1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
//    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
//    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
//};
//
//class Player {
//public:
//    sf::RectangleShape shape;
//    int x, y;
//
//    Player(int startX, int startY) : x(startX), y(startY) {
//        shape.setSize(sf::Vector2f(TILE_SIZE - 2, TILE_SIZE - 2));
//        shape.setFillColor(sf::Color::Green);
//        shape.setPosition(x * TILE_SIZE + 1, y * TILE_SIZE + 1);
//    }
//
//    void move(int dx, int dy) {
//        if (MAZE[y + dy][x + dx] == 0) {
//            x += dx;
//            y += dy;
//            shape.setPosition(x * TILE_SIZE + 1, y * TILE_SIZE + 1);
//        }
//    }
//};
//
//int main() {
//    sf::RenderWindow window(sf::VideoMode(MAZE_WIDTH * TILE_SIZE, MAZE_HEIGHT * TILE_SIZE), "Maze Runner");
//
//    Player player(1, 1); // Starting position
//
//    sf::Clock clock;
//    float elapsed