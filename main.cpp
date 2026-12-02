#include <iostream>
#include <string>
#include <fstream>
#include <unordered_map>
#include <filesystem>

#include "main.h" // custom configuration

std::string xorCipher(std::string text,const std::string& key){
    for (size_t i = 0; i < text.length(); i++){
        text[i] = text[i] ^ key[i % key.length()];
    }
    return text;
}


// main program

int main(){
    // checking if filename specific exists or not
    std::string filename = "password.dat";
    std::string passwordent;

    if (std::filesystem::exists(filename)){
        // using ifstream from std::fstream for input file stream
        std::cout << "It exists." << std::endl;
        std::ifstream inFile("password.dat");
        std::string line;

        if (inFile.is_open()){
            std::cout << "Login using your password : ";
            std::cin >> passwordent;
            while (std::getline(inFile, line)){
                if (line == passwordent){
                    std::cout << "Welcome Sir!" << std::endl;
                }
            }
            inFile.close();
        }

    }
    else{
        std::cout << "It doesn't." << std::endl;
        std::cout << "Let me help you out!" << std::endl;

        // using std::ofstream to create file
        std::ofstream outFile(filename, std::ios::binary);

        // std::ios::binary saves us from newline character corruption while saving. 

        if (outFile.is_open()){
            std::cout << "Enter your password : ";
            std::cin >> passwordent;

            outFile << passwordent;
            outFile.close();
        }

        else{
            std::cout << "Some error occured. Please try again later..." << std::endl;
        }
    }

}


