#include <iostream>
#include <fstream>

using namespace std;

class Shape {
protected:
	int x;
	int y;
public:
	Shape() {};
	Shape(int _x, int _y) : x(_x), y(_y) {};
	virtual void Show() = 0;
	virtual void Save() = 0;
	virtual void Load() = 0;
};

class Square : public Shape {
	double side_length;
public:
	Square() {};
	Square(int x, int y, double Side_length) : Shape(x, y), side_length(Side_length) {};
	void Show() override {
		cout << "Square info: " << endl;
		cout << "Side Length: " << side_length << endl;
		cout << "Top Left Corner coordinates: ( " << x << " ; " << y << " )" << endl << endl;
	}
	void Save() override {
		ofstream file_output("Square.squ", ios::binary);

		file_output.write(reinterpret_cast<char*>(this), sizeof(*this));
		file_output.close();
	}
	void Load() override {
		ifstream file_input("Square.squ", ios::binary);

		file_input.read(reinterpret_cast<char*>(this), sizeof(*this));
		file_input.close();
	}
};

class Rectangle : public Shape {
	double width;
	double height;
public:
	Rectangle() {};
	Rectangle(int x, int y, double w, double h) : Shape(x, y), width(w), height(h) {};

	void Show() override {
		cout << "Rectangle info: " << endl;
		cout << "Width: " << width << endl;
		cout << "Height: " << height << endl;
		cout << "Top Left Corner coordinates: ( " << x << " ; " << y << " )" << endl << endl;
	}
	void Save() override {
		ofstream file_output("Rectangle.rect", ios::binary);

		file_output.write(reinterpret_cast<char*>(this), sizeof(*this));
		file_output.close();
	}
	void Load() override {
		ifstream file_input("Rectangle.rect", ios::binary);

		file_input.read(reinterpret_cast<char*>(this), sizeof(*this));
		file_input.close();
	}
};

class Circle : public Shape {
	double radius;
public:
	Circle() {};
	Circle(double rad, int x, int y) : radius(rad), Shape(x, y) {};
	void Show() override {
		cout << "Circle info: " << endl;
		cout << "Radius: " << radius << endl;
		cout << "Center coordinates: " << "(" << x << "; " << y << ")" << endl << endl;
	}
	void Save() override {
		ofstream file_output("Circle.circ", ios::binary);

		file_output.write(reinterpret_cast<char*>(this), sizeof(*this));
		file_output.close();
	}
	void Load() override {
		ifstream file_input("Circle.circ", ios::binary);

		file_input.read(reinterpret_cast<char*>(this), sizeof(*this));
		file_input.close();
	}
};

class Ellipse : public Shape {
	double b_width;
	double b_height;
public:
	Ellipse() {};
	Ellipse(int x, int y, double w, double h) : Shape(x, y), b_width(w), b_height(h) {};

	void Show() override {
		cout << "Ellipse info: " << endl;
		cout << "Bounding rectangle width: " << b_width << endl;
		cout << "Bounding rectangle height: " << b_height << endl;
		cout << "Top Left Corner coordinates: ( " << x << " ; " << y << " )" << endl << endl;
	}
	void Save() override {
		ofstream file_output("Ellipse.ell", ios::binary);

		file_output.write(reinterpret_cast<char*>(this), sizeof(*this));
		file_output.close();
	}
	void Load() override {
		ifstream file_input("Ellipse.ell", ios::binary);

		file_input.read(reinterpret_cast<char*>(this), sizeof(*this));
		file_input.close();
	}
};

int main() {
	Shape* shapes[4];

	Shape* shapes_2[4];


	shapes[0] = new Square(10, 9, 7.8);

	shapes[0]->Save();

	shapes[0]->Show();


	shapes_2[0] = new Square();

	shapes_2[0]->Load();

	shapes_2[0]->Show();


	shapes[1] = new Rectangle(2, 3, 6.7, 8.1);

	shapes[1]->Save();

	shapes[1]->Show();


	shapes_2[1] = new Rectangle();
	
	shapes_2[1]->Load();

	shapes_2[1]->Show();


	shapes[2] = new Circle(10.4, 6, 6);

	shapes[2]->Save();

	shapes[2]->Show();

	
	shapes_2[2] = new Circle();

	shapes_2[2]->Load();

	shapes_2[2]->Show();


	shapes[3] = new Ellipse(1, 1, 9.5, 10.3);

	shapes[3]->Save();

	shapes[3]->Show();


	shapes_2[3] = new Ellipse();

	shapes_2[3]->Load();

	shapes_2[3]->Show();

	for (int i = 0; i < 4; i++) {
		delete shapes[i];
	}
}