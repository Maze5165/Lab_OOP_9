#include <iostream>
#include <cmath>

using namespace std;

class Figure {
protected:
    double x, y;
    double angle;
    double scale;

public:
    Figure(double xCoord, double yCoord) : x(xCoord), y(yCoord), angle(0), scale(1.0) {}

    virtual void show() = 0;
    virtual void hide() = 0;

    virtual void rotate(double deg) {
        angle += deg;
        cout << "> Фігуру повернуто на " << deg << " градусів. Поточний кут: " << angle << endl;
    }

    virtual void move(double dx, double dy) {
        x += dx;
        y += dy;
        cout << "> Фігуру переміщено. Новий центр: (" << x << ", " << y << ")" << endl;
    }

    virtual void setScale(double s) {
        scale = s;
        cout << "> Встановлено масштаб: " << scale << endl;
    }

    virtual ~Figure() {}
};

class Line : public Figure {
private:
    double length;

public:
    Line(double x, double y, double len) : Figure(x, y), length(len) {}

    void show() override {
        cout << "--- [МАЛЮЄМО ПРЯМУ] ---" << endl;
        cout << "Центр: (" << x << ", " << y << ")" << endl;
        cout << "Довжина: " << length * scale << endl;
        cout << "Кут нахилу: " << angle << " градусів" << endl;
        cout << "-----------------------" << endl;
    }

    void hide() override {
        cout << "--- [ПРЯМА ПРИХОВАНА] ---" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "");

    Figure* myShape = new Line(0, 0, 10);

    myShape->show();

    myShape->move(5, 5);
    myShape->show();

    myShape->rotate(45);
    myShape->show();

    myShape->setScale(2);
    myShape->show();

    myShape->hide();

    delete myShape;

    return 0;
}