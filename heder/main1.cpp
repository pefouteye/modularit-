#include <array>
#include <iostream>
#include <random>
#include <vector>
#include <utility>

class Grille {
private:
    static constexpr int TAILLE = 4;
    std::array<std::array<int, TAILLE>, TAILLE> cases{};  // tout initialisé à 0
    int score = 0;

public:
    Grille() {
        ajouterTuileAleatoire();
        ajouterTuileAleatoire();
    }

    void ajouterTuileAleatoire() {
        // 1. Repérer toutes les cases vides
        std::vector<std::pair<int, int>> vides;
        for (int i = 0; i < TAILLE; ++i)
            for (int j = 0; j < TAILLE; ++j)
                if (cases[i][j] == 0)
                    vides.push_back({i, j});

        if (vides.empty()) return;

        // 2. En choisir une au hasard
        static std::mt19937 gen(std::random_device{}());
        std::uniform_int_distribution<> choix(0, vides.size() - 1);
        auto [ligne, col] = vides[choix(gen)];

        // 3. Y placer un 2 (90 %) ou un 4 (10 %)
        std::uniform_int_distribution<> proba(0, 9);
        cases[ligne][col] = (proba(gen) == 0) ? 4 : 2;
    }

    int getValeur(int ligne, int col) const { return cases[ligne][col]; }
    int getScore() const { return score; }
    static int getTaille() { return TAILLE; }
};

int main() {
    Grille g;
    for (int i = 0; i < Grille::getTaille(); ++i) {
        for (int j = 0; j < Grille::getTaille(); ++j)
            std::cout << g.getValeur(i, j) << ' ';
        std::cout << '\n';
    }
    return 0 ;
}
