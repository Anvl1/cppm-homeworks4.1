#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

class Address
{
private:
    std::string city;
    std::string street;
    int houseNumber;
    int apartmentNumber;

public:
    Address(const std::string& city, const std::string& street, int houseNumber, int apartmentNumber)
        : city(city), street(street), houseNumber(houseNumber), apartmentNumber(apartmentNumber) {}
    
    std::string get_output_address() const
    {
        return city + ", " + street + ", " + std::to_string(houseNumber) + ", " + std::to_string(apartmentNumber);
    }
};

int main()
{
    std::ifstream inputFile("in.txt");
    std::ofstream outputFile("out.txt");

    if (!inputFile.is_open() || !outputFile.is_open()) 
    {
        std::cerr << "Ошибка при открытии файлов." << std::endl;
        return 1;
    }

    int N;
    inputFile >> N;
    inputFile.ignore();
    
    std::vector<Address> addresses;

    for (int i = 0; i < N; ++i) 
    {
        std::string city;
        std::string street;
        int houseNumber;
        int apartmentNumber;

        std::getline(inputFile, city);
        std::getline(inputFile, street);
        inputFile >> houseNumber;
        inputFile >> apartmentNumber;
        inputFile.ignore();
        addresses.emplace_back(city, street, houseNumber, apartmentNumber);
    }

    outputFile << N << std::endl;

    for (int i = N - 1; i >= 0; --i) 
    {
        outputFile << addresses[i].get_output_address() << std::endl;
    }

    inputFile.close();
    outputFile.close();

    return 0;
}