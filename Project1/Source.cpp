#include<iostream>
#include<time.h>
using namespace std;
//Set - функції прийнято називати мутаторами(mutators)
//або модифікаторами, оскільки вони змінюють значення
//полів об’єкта.
//Get - функції, відповідно прийнято називати аксесорами
//(accessors) або інспекторами(inspectors), оскільки вони
//здійснюють доступ(access) до значень, перегляд значень.
//Використання аксесорів і мутаторів дає наступні
//переваги :
// дані захищаються від неправильного використання;
//перевірка коректності даних концентрується в одному
//місці(в мутаторів);
// зміна структури даних класу не тягне за собою зміну
//інших частин програми;
// програму легше налагоджувати(задання точки зупину
//	в мутаторів дозволить відстежити всі зміни змінно -
//	ї - члена класу).


class Point     /////// це приклад ООП ,маємо клас з інкапсульованими полями int x;	int y; та public інтерфейсом
{
private:
	int x;
	int y;
public:
	Point(); // construct by default
	Point(int x1, int y1); // Construct by 2 param
	
	
	void Init(int x1, int y1);///перегрузка фнкции Init
	void Output() const;
	void Sum(const Point& p); //////можу передати const Point pnt1;  a можу передати  Point pnt2;
	

	void SetX(int xx);// сеттер
	int GetX() const;//геттер
	void SetY(int yy);// сеттер
	int GetY() const;//геттер
	 
};


void Output(const Point& pnt);//////приклад процедурного програмування, тому що використовуемо окрему функцію


int main()
{
	const Point obj_const;////сам обьект позначений як константа, тому цей обьект маэ доступ тільки до константніх методів
	
	Point obj1;
	obj1.Output();
	
	obj1.SetX(99);
	cout<<"Get x: "<<obj1.GetX()<<endl;

	Output(obj1);
}

void Output(const Point& pnt)//////процедурна функція
{
	
	cout << "Coord x:" << pnt.GetX() << endl;
	cout << "Coord y:" << pnt.GetY() << endl;
}



Point::Point()////це метод класу Point
{
	cout << "Construct 0 param\n";
	x = 0;
	y = 0;
}

Point::Point(int x1, int y1)
{
	cout << "Construct by 2 param\n";
	x = x1;
	y = y1;
}

void Point::Init(int x1, int y1)
{
	x = x1;
	y = y1;
}

void Point::Output() const
{
	cout << "X: " << x << "\tY: " << y << endl;
}

void Point::Sum(const Point& p)
{

	x += p.x;////p відкритий на читання бо const Point&
	y += p.y;
}

void Point::SetX(int xx)
{
	if (xx < 0)return;
	x = xx;
}

int Point::GetX() const
{
	return x;
}

void Point::SetY(int yy)
{
	if (yy < 0)return;
	y = yy;
}

int Point::GetY() const
{
	return y;
}


