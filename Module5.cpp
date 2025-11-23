#include <iostream>
#include <string>
#include <algorithm>
#include <map>


namespace Shapes {

    
    enum Shape {
        CIRCLE,
        SQUARE,
        TRIANGLE,
        UNKNOWN 
    };

    
    void printShape(Shape s) {
        std::cout << "Detected Shape: ";
        switch (s) {
        case CIRCLE:
            std::cout << "Circle (Round and smooth)" << std::endl;
            break;
        case SQUARE:
            std::cout << "Square (Four equal sides and four right angles)" << std::endl;
            break;
        case TRIANGLE:
            std::cout << "Triangle (Three sides and three corners)" << std::endl;
            break;
        case UNKNOWN:
            std::cout << "Unknown shape" << std::endl;
            break;
        }
    }

    

    
    Shape stringToShape(const std::string& input) {
        
        std::string lowerInput = input;
        std::transform(lowerInput.begin(), lowerInput.end(), lowerInput.begin(),
            ::tolower);

        
        static const std::map<std::string, Shape> shapeMap = {
            {"circle", CIRCLE},
            {"square", SQUARE},
            {"triangle", TRIANGLE}
        };

        
        auto it = shapeMap.find(lowerInput);

        if (it != shapeMap.end()) {
            
            return it->second;
        }
        else {
           
            return UNKNOWN;
        }
    }
} 


int main() {

    std::cout << "--- Part 1: Direct Enum Usage ---" << std::endl;

    
    Shapes::Shape myShape = Shapes::SQUARE;

    
    Shapes::printShape(myShape);

    std::cout << "\n--- Part 2: String Conversion and Input ---" << std::endl;

    
    std::string inputStr1 = "tRiAngLe";
    Shapes::Shape shapeFromStr1 = Shapes::stringToShape(inputStr1);

    std::cout << "Input string: \"" << inputStr1 << "\"" << std::endl;
    Shapes::printShape(shapeFromStr1);

    
    std::string inputStr2 = "oval";
    Shapes::Shape shapeFromStr2 = Shapes::stringToShape(inputStr2);

    std::cout << "Input string: \"" << inputStr2 << "\"" << std::endl;
    Shapes::printShape(shapeFromStr2);

    
    std::cout << "\nEnter a shape (circle, square, triangle): ";
    std::string userInput;
    std::cin >> userInput;

    Shapes::Shape userShape = Shapes::stringToShape(userInput);
    std::cout << "\nResult for your input \"" << userInput << "\":" << std::endl;
    Shapes::printShape(userShape);

    return 0;
}