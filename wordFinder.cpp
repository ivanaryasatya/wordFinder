#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

namespace fs = std::filesystem;

void cariKataDalamFile(const fs::path& filePath, const std::string& kataKunci) {
    std::ifstream file(filePath);
    
    if (!file.is_open()) {
        return;
    }

    std::string baris;
    int nomorBaris = 1;
    bool headerDicetak = false;

    while (std::getline(file, baris)) {
        if (baris.find(kataKunci) != std::string::npos) {
            if (!headerDicetak) {
                std::cout << "\n[FOUND] File: " << filePath.string() << "\n";
                headerDicetak = true;
            }
            std::cout << "  -> Line " << nomorBaris << ": " << baris << "\n";
        }
        nomorBaris++;
    }
    
    file.close();
}

void scanFolder(const std::string& pathFolder, const std::string& kataKunci) {
    try {
        if (!fs::exists(pathFolder) || !fs::is_directory(pathFolder)) {
            std::cout << "Error: Invalid folder path or folder not found!\n";
            return;
        }

        std::cout << "Starting scan in: " << pathFolder << "...\n";
        std::cout << "Searching for: \"" << kataKunci << "\"\n";
        std::cout << "--------------------------------------------------\n";

        for (const auto& entry : fs::recursive_directory_iterator(pathFolder, fs::directory_options::skip_permission_denied)) {
            if (fs::is_regular_file(entry.path())) {
                cariKataDalamFile(entry.path(), kataKunci);
            }
        }

        std::cout << "--------------------------------------------------\n";
        std::cout << "Scan completed.\n";

    } catch (const std::exception& e) {
        std::cerr << "An error occurred: " << e.what() << "\n";
    }
}

int main() {
    while (true) {
        std::string pathFolder;
        std::string kataKunci;

        std::cout << "Enter Folder Path (or type 'exit' to quit): ";
        std::getline(std::cin, pathFolder);

        if (pathFolder == "exit") {
            std::cout << "Exiting program.\n";
            break;
        }

        std::cout << "Enter Word to Search: ";
        std::getline(std::cin, kataKunci);

        scanFolder(pathFolder, kataKunci);
        
        std::cout << "\n==================================================\n\n";
    }

    return 0;
}