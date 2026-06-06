//#include <SFML/Graphics.hpp>
//#include <iostream>
//
//int main() {
//    sf::RenderWindow window(sf::VideoMode(800, 600), "Button Example");
//
//
//    // Load the background texture
//    sf::Texture backgroundTexture;
//    if (!backgroundTexture.loadFromFile("background.jpg")) {
//        std::cerr << "Error: Could not load background image!" << std::endl;
//        return -1;
//    }
//
//    // Create a sprite to display the background
//    sf::Sprite backgroundSprite;
//    backgroundSprite.setTexture(backgroundTexture);
//
//    // Get texture and window dimensions
//    unsigned int textureWidth = backgroundTexture.getSize().x;
//    unsigned int textureHeight = backgroundTexture.getSize().y;
//
//    unsigned int windowWidth = window.getSize().x;
//    unsigned int windowHeight = window.getSize().y;
//
//    // Scale the sprite to fit the window
//    float scaleX = static_cast<float>(windowWidth) / textureWidth;
//    float scaleY = static_cast<float>(windowHeight) / textureHeight;
//    backgroundSprite.setScale(scaleX, scaleY);
//
//    sf::RectangleShape button(sf::Vector2f(250.f, 70.f));
//   
//    button.setPosition(275.f, 265.f); 
//    button.setFillColor(sf::Color::Black);
//    sf::Font font;
//    if (!font.loadFromFile("arial.ttf")) {
//        std::cerr << "Error: Font file not found!" << std::endl;
//        return -1;
//    }
//    sf::Text buttonText("Start", font, 50); // Set font size to 40
//    buttonText.setFillColor(sf::Color::White);
//
//    // Center the text on the button
//    sf::FloatRect textBounds = buttonText.getLocalBounds();
//    buttonText.setPosition(
//        button.getPosition().x + (button.getSize().x - textBounds.width) / 2 - textBounds.left,
//        button.getPosition().y + (button.getSize().y - textBounds.height) / 2 - textBounds.top
//    );
//    
//    while (window.isOpen()) {
//        sf::Event event;
//        while (window.pollEvent(event)) {
//            if (event.type == sf::Event::Closed)
//                window.close();
//
//            // Check if the button is clicked
//            if (event.type == sf::Event::MouseButtonPressed) {
//                if (button.getGlobalBounds().contains(event.mouseButton.x, event.mouseButton.y)) {
//                    std::cout << "Loading Game\n";
//                }
//            }
//        }
//
//        window.clear();
//        window.draw(backgroundSprite);
//        window.draw(button);
//        window.draw(buttonText);
//        window.display();
//    }
//
//    return 0;
//}
