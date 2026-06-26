#include <iostream>
#include <cmath>
#include <string>

class Point {
private:
    double x;
    double y;
    char nom;

public:
    Point(double x_val = 0, double y_val = 0, char n = 'O') {
        x = x_val;
        y = y_val;
        nom = n;
    }

    void affiche() const {
        std::cout << nom << "(" << x << "," << y << ")" << std::endl;
    }

    void translation(double val) {
        x += val;
        y += val;
    }

    void positionner(double new_x, double new_y) {
        x = new_x;
        y = new_y;
    }

    void positionner(const Point& p) {
        x = p.x;
        y = p.y;
    }

    Point milieu(const Point& p) const {
        return Point((x + p.x) / 2.0, (y + p.y) / 2.0, 'M');
    }

    bool comparer(const Point& p) const {
        return (x == p.x && y == p.y);
    }

    Point symetrique() const {
        return Point(-x, -y, 'S');
    }

    double distance(const Point& p) const {
        return std::sqrt(std::pow(x - p.x, 2) + std::pow(y - p.y, 2));
    }

    void rotation(double angle_deg) {
        double angle_rad = angle_deg * M_PI / 180.0;
        double old_x = x;
        double old_y = y;
        x = old_x * std::cos(angle_rad) - old_y * std::sin(angle_rad);
        y = old_x * std::sin(angle_rad) + old_y * std::cos(angle_rad);
    }
};

int main() {
    double xA, yA, xB, yB, xC, yC;

    std::cout << "Entrez les coordonnees (x y) du point A : ";
    std::cin >> xA >> yA;
    Point A(xA, yA, 'A');

    std::cout << "Entrez les coordonnees (x y) du point B : ";
    std::cin >> xB >> yB;
    Point B(xB, yB, 'B');

    std::cout << "Entrez les coordonnees (x y) du point C : ";
    std::cin >> xC >> yC;
    Point C(xC, yC, 'C');

    std::cout << "\nCreation des points :" << std::endl;
    A.affiche();
    std::cout << "-----\n";
    B.affiche();
    std::cout << "-----\n";
    C.affiche();
    std::cout << "-----\n";

    std::cout << "Translation du point B par 10 :" << std::endl;
    B.translation(10);
    B.affiche();
    std::cout << "-----\n";

    std::cout << "Positionnement du point A aux coordonnees (3, 8) :" << std::endl;
    A.positionner(3, 8);
    A.affiche();
    std::cout << "-----\n";

    std::cout << "Positionnement du point C aux coordonnees du point B :" << std::endl;
    C.positionner(B);
    C.affiche();
    std::cout << "-----\n";

    Point origine(0, 0);
    std::cout << "La distance entre A et l'origine : " << A.distance(origine) << std::endl;
    std::cout << "La distance entre A et B : " << A.distance(B) << std::endl;

    std::cout << "Le milieu entre A et C :" << std::endl;
    Point M = A.milieu(C);
    M.affiche();
    std::cout << "-----\n";

    std::cout << "Comparaison:" << std::endl;
    if (B.comparer(C)) {
        std::cout << "Les deux points B et C se coincident" << std::endl;
    } else {
        std::cout << "Les deux points B et C ne se coincident pas" << std::endl;
    }

    std::cout << "Le symetrique du point C" << std::endl;
    Point S = C.symetrique();
    S.affiche();
    std::cout << "-----\n";

    std::cout << "Le point A apres rotation de 45 deg:" << std::endl;
    A.rotation(45);
    A.affiche();
    std::cout << "-----\n";

    double distAB = A.distance(B);
    double distAC = A.distance(C);
    double distBC = B.distance(C);

    if (distAB <= distAC && distAB <= distBC) {
        std::cout << "Les deux points les plus proches sont : A et B" << std::endl;
    } else if (distAC <= distAB && distAC <= distBC) {
        std::cout << "Les deux points les plus proches sont : A et C" << std::endl;
    } else {
        std::cout << "Les deux points les plus proches sont : B et C" << std::endl;
    }

     return 0;
}
